#ifndef GODADDY_TEST_SUPPORT_H
#define GODADDY_TEST_SUPPORT_H

#include "godaddy/client.h"

typedef struct {
    godaddy_transport transport;
    godaddy_request requests[512];
    size_t request_count;
    godaddy_response responses[512];
    size_t response_count;
} godaddy_mock_transport;

void godaddy_mock_transport_init(godaddy_mock_transport* mock);
void godaddy_mock_transport_push(godaddy_mock_transport* mock, godaddy_response response);

#endif
