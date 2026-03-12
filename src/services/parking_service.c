#include "godaddy/services/parking_service.h"

void godaddy_parking_service_init(godaddy_parking_service* service, godaddy_api_client* client) {
    service->base.client = client;
    service->base.base_url = GODADDY_SANDBOX_BASE_URL;
    service->base.service_key = "parking";
}

godaddy_result godaddy_parking_service_get_metrics(godaddy_parking_service* service, const char* customer_id, const char* period_start_ptz, const char* period_end_ptz, const char* limit, const char* offset, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id} };
    const godaddy_param query_params[] = { {"periodStartPtz", period_start_ptz}, {"periodEndPtz", period_end_ptz}, {"limit", limit}, {"offset", offset} };
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/customers/{customerId}/parking/metrics",
        path_params, 1,
        query_params, 4,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_parking_service_get_metrics_by_domain(godaddy_parking_service* service, const char* customer_id, const char* start_date, const char* end_date, const char* domains, const char* domain_like, const char* portfolio_id, const char* limit, const char* offset, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id} };
    const godaddy_param query_params[] = { {"startDate", start_date}, {"endDate", end_date}, {"domains", domains}, {"domainLike", domain_like}, {"portfolioId", portfolio_id}, {"limit", limit}, {"offset", offset} };
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/customers/{customerId}/parking/metricsByDomain",
        path_params, 1,
        query_params, 7,
        headers, 1,
        NULL
    );
}

