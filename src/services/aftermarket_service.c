#include "godaddy/services/aftermarket_service.h"

void godaddy_aftermarket_service_init(godaddy_aftermarket_service* service, godaddy_api_client* client) {
    service->base.client = client;
    service->base.base_url = GODADDY_SANDBOX_BASE_URL;
    service->base.service_key = "aftermarket";
}

godaddy_result godaddy_aftermarket_service_get_listings(godaddy_aftermarket_service* service, const char* customer_id, const char* domains, const char* listing_status, const char* transfer_before, const char* transfer_after, const char* limit, const char* offset) {
    const godaddy_param path_params[] = { {"customerId", customer_id} };
    const godaddy_param query_params[] = { {"domains", domains}, {"listingStatus", listing_status}, {"transferBefore", transfer_before}, {"transferAfter", transfer_after}, {"limit", limit}, {"offset", offset} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/customers/{customerId}/auctions/listings",
        path_params, 1,
        query_params, 6,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_aftermarket_service_delete_listings(godaddy_aftermarket_service* service, const char* domains) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"domains", domains} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "DELETE",
        "/v1/aftermarket/listings",
        NULL, 0,
        query_params, 1,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_aftermarket_service_add_expiry_listings(godaddy_aftermarket_service* service, const char* expiry_listings) {
    const godaddy_param* path_params = NULL;
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/aftermarket/listings/expiry",
        NULL, 0,
        NULL, 0,
        NULL, 0,
        expiry_listings
    );
}

