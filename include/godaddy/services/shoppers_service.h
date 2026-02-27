#ifndef GODADDY_SHOPPERS_SERVICE_H
#define GODADDY_SHOPPERS_SERVICE_H

#include "godaddy/service_base.h"

typedef struct {
    godaddy_service_base base;
} godaddy_shoppers_service;

void godaddy_shoppers_service_init(godaddy_shoppers_service* service, godaddy_api_client* client);
godaddy_result godaddy_shoppers_service_create_subaccount(godaddy_shoppers_service* service, const char* subaccount);
godaddy_result godaddy_shoppers_service_get(godaddy_shoppers_service* service, const char* shopper_id, const char* includes);
godaddy_result godaddy_shoppers_service_update(godaddy_shoppers_service* service, const char* shopper_id, const char* shopper);
godaddy_result godaddy_shoppers_service_delete(godaddy_shoppers_service* service, const char* shopper_id, const char* audit_client_ip);
godaddy_result godaddy_shoppers_service_get_status(godaddy_shoppers_service* service, const char* shopper_id, const char* audit_client_ip);
godaddy_result godaddy_shoppers_service_change_password(godaddy_shoppers_service* service, const char* shopper_id, const char* secret);

#endif
