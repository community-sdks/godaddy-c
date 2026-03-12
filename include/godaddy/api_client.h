#ifndef GODADDY_API_CLIENT_H
#define GODADDY_API_CLIENT_H

#include "godaddy/config.h"
#include "godaddy/errors.h"
#include "godaddy/http.h"
#include "godaddy/types.h"

typedef struct {
    godaddy_config config;
    godaddy_transport* transport;
    godaddy_error last_error;
} godaddy_api_client;

void godaddy_api_client_init(godaddy_api_client* client, const godaddy_config* config, godaddy_transport* transport);
godaddy_result godaddy_api_client_request(godaddy_api_client* client, const char* method, const char* service_base_url, const char* service_key, const char* path,
    const godaddy_param* path_params, size_t path_param_count,
    const godaddy_param* query_params, size_t query_param_count,
    const godaddy_param* headers, size_t header_count,
    const char* body);
size_t godaddy_build_query_pairs(const godaddy_param* values, size_t value_count, godaddy_query_pair* out_pairs, size_t max_pairs);

#endif
