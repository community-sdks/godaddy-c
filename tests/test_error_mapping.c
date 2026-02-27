#include <assert.h>

#include "test_support.h"

void test_error_mapping(void) {
    godaddy_mock_transport mock;
    godaddy_mock_transport_init(&mock);
    godaddy_config config = godaddy_default_config();
    config.api_key = "key";
    config.api_secret = "secret";
    config.max_retries = 0;
    godaddy_client* client = godaddy_client_new(&config, &mock.transport);

    godaddy_mock_transport_push(&mock, (godaddy_response){400, "{}"});
    (void)godaddy_abuse_service_get_tickets(godaddy_client_abuse(client), NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL);
    assert(client->api_client.last_error.kind == GODADDY_ERROR_VALIDATION);

    godaddy_mock_transport_push(&mock, (godaddy_response){401, "{}"});
    (void)godaddy_abuse_service_get_tickets(godaddy_client_abuse(client), NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL);
    assert(client->api_client.last_error.kind == GODADDY_ERROR_UNAUTHORIZED);

    godaddy_mock_transport_push(&mock, (godaddy_response){404, "{}"});
    (void)godaddy_abuse_service_get_tickets(godaddy_client_abuse(client), NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL);
    assert(client->api_client.last_error.kind == GODADDY_ERROR_NOT_FOUND);

    godaddy_mock_transport_push(&mock, (godaddy_response){429, "{}"});
    (void)godaddy_abuse_service_get_tickets(godaddy_client_abuse(client), NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL);
    assert(client->api_client.last_error.kind == GODADDY_ERROR_RATE_LIMIT);

    godaddy_mock_transport_push(&mock, (godaddy_response){500, "{}"});
    (void)godaddy_abuse_service_get_tickets(godaddy_client_abuse(client), NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL);
    assert(client->api_client.last_error.kind == GODADDY_ERROR_SERVER);

    godaddy_client_free(client);
}
