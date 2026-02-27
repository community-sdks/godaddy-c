#ifndef GODADDY_AUCTIONS_SERVICE_H
#define GODADDY_AUCTIONS_SERVICE_H

#include "godaddy/service_base.h"

typedef struct {
    godaddy_service_base base;
} godaddy_auctions_service;

void godaddy_auctions_service_init(godaddy_auctions_service* service, godaddy_api_client* client);
godaddy_result godaddy_auctions_service_place_bids(godaddy_auctions_service* service, const char* customer_id, const char* request_body);

#endif
