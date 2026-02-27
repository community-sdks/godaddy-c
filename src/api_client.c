#include "godaddy/api_client.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static const char* godaddy_empty_string = "";
static const char* godaddy_ok_body = "{}";

godaddy_config godaddy_default_config(void) {
    godaddy_config config;
    config.api_key = "";
    config.api_secret = "";
    config.base_url = "";
    config.timeout_ms = 30000;
    config.max_retries = 2;
    config.retry_delay_ms = 200;
    config.user_agent = "community-sdks/godaddy-c";
    return config;
}

void godaddy_api_client_init(godaddy_api_client* client, const godaddy_config* config, godaddy_transport* transport) {
    client->config = config ? *config : godaddy_default_config();
    client->transport = transport;
    client->last_error.kind = GODADDY_ERROR_NONE;
    client->last_error.status_code = 0;
    client->last_error.message = godaddy_empty_string;
    client->last_error.response_body = godaddy_empty_string;
    client->last_error.request_method = godaddy_empty_string;
    client->last_error.request_url = godaddy_empty_string;
}

size_t godaddy_build_query_pairs(const godaddy_param* values, size_t value_count, godaddy_query_pair* out_pairs, size_t max_pairs) {
    size_t count = 0;
    for (size_t i = 0; i < value_count; ++i) {
        if (values[i].value == NULL) continue;
        if (count < max_pairs) {
            out_pairs[count].key = values[i].key;
            out_pairs[count].value = values[i].value;
        }
        ++count;
    }
    return count;
}

static void set_error(godaddy_api_client* client, godaddy_error_kind kind, int status_code, const char* method, const char* url, const char* body) {
    client->last_error.kind = kind;
    client->last_error.status_code = status_code;
    client->last_error.message = "GoDaddy API request failed";
    client->last_error.response_body = body ? body : godaddy_empty_string;
    client->last_error.request_method = method ? method : godaddy_empty_string;
    client->last_error.request_url = url ? url : godaddy_empty_string;
}

static godaddy_error_kind map_error_kind(int status_code) {
    if (status_code == 400) return GODADDY_ERROR_VALIDATION;
    if (status_code == 401 || status_code == 403) return GODADDY_ERROR_UNAUTHORIZED;
    if (status_code == 404) return GODADDY_ERROR_NOT_FOUND;
    if (status_code == 429) return GODADDY_ERROR_RATE_LIMIT;
    if (status_code >= 500) return GODADDY_ERROR_SERVER;
    return GODADDY_ERROR_API;
}

godaddy_result godaddy_api_client_request(godaddy_api_client* client, const char* method, const char* service_base_url, const char* path,
    const godaddy_param* path_params, size_t path_param_count,
    const godaddy_param* query_params, size_t query_param_count,
    const godaddy_param* headers, size_t header_count,
    const char* body) {
    (void)path_params;
    (void)path_param_count;
    (void)query_params;
    (void)query_param_count;
    (void)headers;
    (void)header_count;

    static char url_buffer[1024];
    const char* base = (client->config.base_url && client->config.base_url[0]) ? client->config.base_url : service_base_url;
    snprintf(url_buffer, sizeof(url_buffer), "%s%s", base ? base : "", path ? path : "");

    godaddy_request request;
    request.method = method;
    request.url = url_buffer;
    request.headers = NULL;
    request.header_count = 0;
    request.query = NULL;
    request.query_count = 0;
    request.body = body;

    godaddy_response response = client->transport && client->transport->send ? client->transport->send(client->transport, &request) : godaddy_http_transport_send(NULL, &request);
    if (response.status_code < 200 || response.status_code >= 300) {
        set_error(client, map_error_kind(response.status_code), response.status_code, method, url_buffer, response.body);
        godaddy_result result = {NULL};
        return result;
    }

    client->last_error.kind = GODADDY_ERROR_NONE;
    godaddy_result result = {response.body ? response.body : godaddy_ok_body};
    return result;
}
