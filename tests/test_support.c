#include "test_support.h"

#include <string.h>

static godaddy_response mock_send(godaddy_transport* self, const godaddy_request* request) {
    godaddy_mock_transport* mock = (godaddy_mock_transport*)self->context;
    mock->requests[mock->request_count++] = *request;
    if (mock->response_count == 0) {
        godaddy_response response = {200, "{}"};
        return response;
    }
    godaddy_response response = mock->responses[0];
    memmove(&mock->responses[0], &mock->responses[1], sizeof(godaddy_response) * (mock->response_count - 1));
    mock->response_count--;
    return response;
}

void godaddy_mock_transport_init(godaddy_mock_transport* mock) {
    memset(mock, 0, sizeof(*mock));
    mock->transport.send = mock_send;
    mock->transport.context = mock;
}

void godaddy_mock_transport_push(godaddy_mock_transport* mock, godaddy_response response) {
    mock->responses[mock->response_count++] = response;
}
