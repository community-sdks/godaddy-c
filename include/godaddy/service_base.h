#ifndef GODADDY_SERVICE_BASE_H
#define GODADDY_SERVICE_BASE_H

#include "godaddy/api_client.h"

typedef struct {
    godaddy_api_client* client;
    const char* base_url;
    const char* service_key;
} godaddy_service_base;

godaddy_result godaddy_service_base_call(godaddy_service_base* service, const char* method, const char* path,
    const godaddy_param* path_params, size_t path_param_count,
    const godaddy_param* query_params, size_t query_param_count,
    const godaddy_param* headers, size_t header_count,
    const char* body);

#endif
