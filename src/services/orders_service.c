#include "godaddy/services/orders_service.h"

void godaddy_orders_service_init(godaddy_orders_service* service, godaddy_api_client* client) {
    service->base.client = client;
    service->base.base_url = GODADDY_SANDBOX_BASE_URL;
    service->base.service_key = "orders";
}

godaddy_result godaddy_orders_service_list(godaddy_orders_service* service, const char* x_app_key, const char* period_start, const char* period_end, const char* domain, const char* product_group_id, const char* payment_profile_id, const char* parent_order_id, const char* offset, const char* limit, const char* sort, const char* x_shopper_id) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"periodStart", period_start}, {"periodEnd", period_end}, {"domain", domain}, {"productGroupId", product_group_id}, {"paymentProfileId", payment_profile_id}, {"parentOrderId", parent_order_id}, {"offset", offset}, {"limit", limit}, {"sort", sort} };
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id}, {"X-App-Key", x_app_key} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/orders",
        NULL, 0,
        query_params, 9,
        headers, 2,
        NULL
    );
}

godaddy_result godaddy_orders_service_get(godaddy_orders_service* service, const char* order_id, const char* x_app_key, const char* x_shopper_id, const char* x_market_id) {
    const godaddy_param path_params[] = { {"orderId", order_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id}, {"X-Market-Id", x_market_id}, {"X-App-Key", x_app_key} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/orders/{orderId}",
        path_params, 1,
        NULL, 0,
        headers, 3,
        NULL
    );
}

