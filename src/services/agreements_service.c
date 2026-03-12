#include "godaddy/services/agreements_service.h"

void godaddy_agreements_service_init(godaddy_agreements_service* service, godaddy_api_client* client) {
    service->base.client = client;
    service->base.base_url = GODADDY_SANDBOX_BASE_URL;
    service->base.service_key = "agreements";
}

godaddy_result godaddy_agreements_service_get(godaddy_agreements_service* service, const char* keys, const char* x_private_label_id, const char* x_market_id) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"keys", keys} };
    const godaddy_param headers[] = { {"X-Private-Label-Id", x_private_label_id}, {"X-Market-Id", x_market_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/agreements",
        NULL, 0,
        query_params, 1,
        headers, 2,
        NULL
    );
}

