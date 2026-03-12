#include "godaddy/services/countries_service.h"

void godaddy_countries_service_init(godaddy_countries_service* service, godaddy_api_client* client) {
    service->base.client = client;
    service->base.base_url = GODADDY_SANDBOX_BASE_URL;
    service->base.service_key = "countries";
}

godaddy_result godaddy_countries_service_get_countries(godaddy_countries_service* service, const char* market_id) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"marketId", market_id} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/countries",
        NULL, 0,
        query_params, 1,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_countries_service_get_country(godaddy_countries_service* service, const char* country_key, const char* market_id) {
    const godaddy_param path_params[] = { {"countryKey", country_key} };
    const godaddy_param query_params[] = { {"marketId", market_id} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/countries/{countryKey}",
        path_params, 1,
        query_params, 1,
        NULL, 0,
        NULL
    );
}

