#include "godaddy/services/auctions_service.h"

void godaddy_auctions_service_init(godaddy_auctions_service* service, godaddy_api_client* client) {
    service->base.client = client;
    service->base.base_url = GODADDY_SANDBOX_BASE_URL;
    service->base.service_key = "auctions";
}

godaddy_result godaddy_auctions_service_place_bids(godaddy_auctions_service* service, const char* customer_id, const char* request_body) {
    const godaddy_param path_params[] = { {"customerId", customer_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/customers/{customerId}/aftermarket/listings/bids",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        request_body
    );
}

