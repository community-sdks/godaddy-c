#ifndef GODADDY_AGREEMENTS_SERVICE_H
#define GODADDY_AGREEMENTS_SERVICE_H

#include "godaddy/service_base.h"

typedef struct {
    godaddy_service_base base;
} godaddy_agreements_service;

void godaddy_agreements_service_init(godaddy_agreements_service* service, godaddy_api_client* client);
godaddy_result godaddy_agreements_service_get(godaddy_agreements_service* service, const char* keys, const char* x_private_label_id, const char* x_market_id);

#endif
