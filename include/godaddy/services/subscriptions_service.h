#ifndef GODADDY_SUBSCRIPTIONS_SERVICE_H
#define GODADDY_SUBSCRIPTIONS_SERVICE_H

#include "godaddy/service_base.h"

typedef struct {
    godaddy_service_base base;
} godaddy_subscriptions_service;

void godaddy_subscriptions_service_init(godaddy_subscriptions_service* service, godaddy_api_client* client);
godaddy_result godaddy_subscriptions_service_list(godaddy_subscriptions_service* service, const char* x_app_key, const char* x_shopper_id, const char* x_market_id, const char* product_group_keys, const char* includes, const char* offset, const char* limit, const char* sort);
godaddy_result godaddy_subscriptions_service_product_groups(godaddy_subscriptions_service* service, const char* x_app_key, const char* x_shopper_id);
godaddy_result godaddy_subscriptions_service_cancel(godaddy_subscriptions_service* service, const char* subscription_id, const char* x_app_key, const char* x_shopper_id);
godaddy_result godaddy_subscriptions_service_get(godaddy_subscriptions_service* service, const char* subscription_id, const char* x_app_key, const char* x_shopper_id);
godaddy_result godaddy_subscriptions_service_update(godaddy_subscriptions_service* service, const char* subscription_id, const char* x_app_key, const char* subscription, const char* x_shopper_id);

#endif
