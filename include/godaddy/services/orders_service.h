#ifndef GODADDY_ORDERS_SERVICE_H
#define GODADDY_ORDERS_SERVICE_H

#include "godaddy/service_base.h"

typedef struct {
    godaddy_service_base base;
} godaddy_orders_service;

void godaddy_orders_service_init(godaddy_orders_service* service, godaddy_api_client* client);
godaddy_result godaddy_orders_service_list(godaddy_orders_service* service, const char* x_app_key, const char* period_start, const char* period_end, const char* domain, const char* product_group_id, const char* payment_profile_id, const char* parent_order_id, const char* offset, const char* limit, const char* sort, const char* x_shopper_id);
godaddy_result godaddy_orders_service_get(godaddy_orders_service* service, const char* order_id, const char* x_app_key, const char* x_shopper_id, const char* x_market_id);

#endif
