#ifndef GODADDY_COUNTRIES_SERVICE_H
#define GODADDY_COUNTRIES_SERVICE_H

#include "godaddy/service_base.h"

typedef struct {
    godaddy_service_base base;
} godaddy_countries_service;

void godaddy_countries_service_init(godaddy_countries_service* service, godaddy_api_client* client);
godaddy_result godaddy_countries_service_get_countries(godaddy_countries_service* service, const char* market_id);
godaddy_result godaddy_countries_service_get_country(godaddy_countries_service* service, const char* country_key, const char* market_id);

#endif
