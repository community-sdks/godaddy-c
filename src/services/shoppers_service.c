#include "godaddy/services/shoppers_service.h"

void godaddy_shoppers_service_init(godaddy_shoppers_service* service, godaddy_api_client* client) {
    service->base.client = client;
    service->base.base_url = GODADDY_SANDBOX_BASE_URL;
    service->base.service_key = "shoppers";
}

godaddy_result godaddy_shoppers_service_create_subaccount(godaddy_shoppers_service* service, const char* subaccount) {
    const godaddy_param* path_params = NULL;
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/shoppers/subaccount",
        NULL, 0,
        NULL, 0,
        NULL, 0,
        subaccount
    );
}

godaddy_result godaddy_shoppers_service_get(godaddy_shoppers_service* service, const char* shopper_id, const char* includes) {
    const godaddy_param path_params[] = { {"shopperId", shopper_id} };
    const godaddy_param query_params[] = { {"includes", includes} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/shoppers/{shopperId}",
        path_params, 1,
        query_params, 1,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_shoppers_service_update(godaddy_shoppers_service* service, const char* shopper_id, const char* shopper) {
    const godaddy_param path_params[] = { {"shopperId", shopper_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/shoppers/{shopperId}",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        shopper
    );
}

godaddy_result godaddy_shoppers_service_delete(godaddy_shoppers_service* service, const char* shopper_id, const char* audit_client_ip) {
    const godaddy_param path_params[] = { {"shopperId", shopper_id} };
    const godaddy_param query_params[] = { {"auditClientIp", audit_client_ip} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "DELETE",
        "/v1/shoppers/{shopperId}",
        path_params, 1,
        query_params, 1,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_shoppers_service_get_status(godaddy_shoppers_service* service, const char* shopper_id, const char* audit_client_ip) {
    const godaddy_param path_params[] = { {"shopperId", shopper_id} };
    const godaddy_param query_params[] = { {"auditClientIp", audit_client_ip} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/shoppers/{shopperId}/status",
        path_params, 1,
        query_params, 1,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_shoppers_service_change_password(godaddy_shoppers_service* service, const char* shopper_id, const char* secret) {
    const godaddy_param path_params[] = { {"shopperId", shopper_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "PUT",
        "/v1/shoppers/{shopperId}/factors/password",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        secret
    );
}

