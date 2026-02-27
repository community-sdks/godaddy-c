#ifndef GODADDY_AFTERMARKET_SERVICE_H
#define GODADDY_AFTERMARKET_SERVICE_H

#include "godaddy/service_base.h"

typedef struct {
    godaddy_service_base base;
} godaddy_aftermarket_service;

void godaddy_aftermarket_service_init(godaddy_aftermarket_service* service, godaddy_api_client* client);
godaddy_result godaddy_aftermarket_service_get_listings(godaddy_aftermarket_service* service, const char* customer_id, const char* domains, const char* listing_status, const char* transfer_before, const char* transfer_after, const char* limit, const char* offset);
godaddy_result godaddy_aftermarket_service_delete_listings(godaddy_aftermarket_service* service, const char* domains);
godaddy_result godaddy_aftermarket_service_add_expiry_listings(godaddy_aftermarket_service* service, const char* expiry_listings);

#endif
