#ifndef GODADDY_PARKING_SERVICE_H
#define GODADDY_PARKING_SERVICE_H

#include "godaddy/service_base.h"

typedef struct {
    godaddy_service_base base;
} godaddy_parking_service;

void godaddy_parking_service_init(godaddy_parking_service* service, godaddy_api_client* client);
godaddy_result godaddy_parking_service_get_metrics(godaddy_parking_service* service, const char* customer_id, const char* period_start_ptz, const char* period_end_ptz, const char* limit, const char* offset, const char* x_request_id);
godaddy_result godaddy_parking_service_get_metrics_by_domain(godaddy_parking_service* service, const char* customer_id, const char* start_date, const char* end_date, const char* domains, const char* domain_like, const char* portfolio_id, const char* limit, const char* offset, const char* x_request_id);

#endif
