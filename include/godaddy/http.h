#ifndef GODADDY_HTTP_H
#define GODADDY_HTTP_H

#include "godaddy/types.h"

typedef struct {
    const char* method;
    const char* url;
    godaddy_param* headers;
    size_t header_count;
    godaddy_query_pair* query;
    size_t query_count;
    const char* body;
} godaddy_request;

typedef struct {
    int status_code;
    const char* body;
} godaddy_response;

typedef struct godaddy_transport {
    godaddy_response (*send)(struct godaddy_transport* self, const godaddy_request* request);
    void* context;
} godaddy_transport;

godaddy_response godaddy_http_transport_send(godaddy_transport* self, const godaddy_request* request);

#endif
