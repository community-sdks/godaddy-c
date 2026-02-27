#ifndef GODADDY_CLIENT_H
#define GODADDY_CLIENT_H

#include "godaddy/api_client.h"
#include "godaddy/services/abuse_service.h"
#include "godaddy/services/aftermarket_service.h"
#include "godaddy/services/agreements_service.h"
#include "godaddy/services/ans_service.h"
#include "godaddy/services/auctions_service.h"
#include "godaddy/services/certificates_service.h"
#include "godaddy/services/countries_service.h"
#include "godaddy/services/domains_service.h"
#include "godaddy/services/orders_service.h"
#include "godaddy/services/parking_service.h"
#include "godaddy/services/shoppers_service.h"
#include "godaddy/services/subscriptions_service.h"

typedef struct {
    godaddy_api_client api_client;
    godaddy_abuse_service abuse;
    godaddy_aftermarket_service aftermarket;
    godaddy_agreements_service agreements;
    godaddy_ans_service ans;
    godaddy_auctions_service auctions;
    godaddy_certificates_service certificates;
    godaddy_countries_service countries;
    godaddy_domains_service domains;
    godaddy_orders_service orders;
    godaddy_parking_service parking;
    godaddy_shoppers_service shoppers;
    godaddy_subscriptions_service subscriptions;
} godaddy_client;

godaddy_client* godaddy_client_new(const godaddy_config* config, godaddy_transport* transport);
void godaddy_client_free(godaddy_client* client);
godaddy_api_client* godaddy_client_api_client(godaddy_client* client);
godaddy_abuse_service* godaddy_client_abuse(godaddy_client* client);
godaddy_aftermarket_service* godaddy_client_aftermarket(godaddy_client* client);
godaddy_agreements_service* godaddy_client_agreements(godaddy_client* client);
godaddy_ans_service* godaddy_client_ans(godaddy_client* client);
godaddy_auctions_service* godaddy_client_auctions(godaddy_client* client);
godaddy_certificates_service* godaddy_client_certificates(godaddy_client* client);
godaddy_countries_service* godaddy_client_countries(godaddy_client* client);
godaddy_domains_service* godaddy_client_domains(godaddy_client* client);
godaddy_orders_service* godaddy_client_orders(godaddy_client* client);
godaddy_parking_service* godaddy_client_parking(godaddy_client* client);
godaddy_shoppers_service* godaddy_client_shoppers(godaddy_client* client);
godaddy_subscriptions_service* godaddy_client_subscriptions(godaddy_client* client);

#endif
