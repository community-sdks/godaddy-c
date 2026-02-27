#include "godaddy/http.h"

godaddy_response godaddy_http_transport_send(godaddy_transport* self, const godaddy_request* request) {
    (void)self;
    (void)request;
    godaddy_response response = {200, "{}"};
    return response;
}
