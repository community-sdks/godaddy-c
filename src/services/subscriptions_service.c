#include "godaddy/services/subscriptions_service.h"

void godaddy_subscriptions_service_init(godaddy_subscriptions_service* service, godaddy_api_client* client) {
    service->base.client = client;
    service->base.base_url = GODADDY_SANDBOX_BASE_URL;
    service->base.service_key = "subscriptions";
}

godaddy_result godaddy_subscriptions_service_list(godaddy_subscriptions_service* service, const char* x_app_key, const char* x_shopper_id, const char* x_market_id, const char* product_group_keys, const char* includes, const char* offset, const char* limit, const char* sort) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"productGroupKeys", product_group_keys}, {"includes", includes}, {"offset", offset}, {"limit", limit}, {"sort", sort} };
    const godaddy_param headers[] = { {"X-App-Key", x_app_key}, {"X-Shopper-Id", x_shopper_id}, {"X-Market-Id", x_market_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/subscriptions",
        NULL, 0,
        query_params, 5,
        headers, 3,
        NULL
    );
}

godaddy_result godaddy_subscriptions_service_product_groups(godaddy_subscriptions_service* service, const char* x_app_key, const char* x_shopper_id) {
    const godaddy_param* path_params = NULL;
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-App-Key", x_app_key}, {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/subscriptions/productGroups",
        NULL, 0,
        NULL, 0,
        headers, 2,
        NULL
    );
}

godaddy_result godaddy_subscriptions_service_cancel(godaddy_subscriptions_service* service, const char* subscription_id, const char* x_app_key, const char* x_shopper_id) {
    const godaddy_param path_params[] = { {"subscriptionId", subscription_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-App-Key", x_app_key}, {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "DELETE",
        "/v1/subscriptions/{subscriptionId}",
        path_params, 1,
        NULL, 0,
        headers, 2,
        NULL
    );
}

godaddy_result godaddy_subscriptions_service_get(godaddy_subscriptions_service* service, const char* subscription_id, const char* x_app_key, const char* x_shopper_id) {
    const godaddy_param path_params[] = { {"subscriptionId", subscription_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-App-Key", x_app_key}, {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/subscriptions/{subscriptionId}",
        path_params, 1,
        NULL, 0,
        headers, 2,
        NULL
    );
}

godaddy_result godaddy_subscriptions_service_update(godaddy_subscriptions_service* service, const char* subscription_id, const char* x_app_key, const char* subscription, const char* x_shopper_id) {
    const godaddy_param path_params[] = { {"subscriptionId", subscription_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-App-Key", x_app_key}, {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "PATCH",
        "/v1/subscriptions/{subscriptionId}",
        path_params, 1,
        NULL, 0,
        headers, 2,
        subscription
    );
}

