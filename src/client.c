#include "godaddy/client.h"

#include <stdlib.h>

godaddy_result godaddy_service_base_call(godaddy_service_base* service, const char* method, const char* path,
    const godaddy_param* path_params, size_t path_param_count,
    const godaddy_param* query_params, size_t query_param_count,
    const godaddy_param* headers, size_t header_count,
    const char* body) {
    return godaddy_api_client_request(service->client, method, service->base_url, service->service_key, path, path_params, path_param_count, query_params, query_param_count, headers, header_count, body);
}

godaddy_client* godaddy_client_new(const godaddy_config* config, godaddy_transport* transport) {
    godaddy_client* client = (godaddy_client*)calloc(1, sizeof(godaddy_client));
    if (!client) return NULL;
    godaddy_api_client_init(&client->api_client, config, transport);
    godaddy_abuse_service_init(&client->abuse, &client->api_client);
    godaddy_aftermarket_service_init(&client->aftermarket, &client->api_client);
    godaddy_agreements_service_init(&client->agreements, &client->api_client);
    godaddy_ans_service_init(&client->ans, &client->api_client);
    godaddy_auctions_service_init(&client->auctions, &client->api_client);
    godaddy_certificates_service_init(&client->certificates, &client->api_client);
    godaddy_countries_service_init(&client->countries, &client->api_client);
    godaddy_domains_service_init(&client->domains, &client->api_client);
    godaddy_orders_service_init(&client->orders, &client->api_client);
    godaddy_parking_service_init(&client->parking, &client->api_client);
    godaddy_shoppers_service_init(&client->shoppers, &client->api_client);
    godaddy_subscriptions_service_init(&client->subscriptions, &client->api_client);
    return client;
}

void godaddy_client_free(godaddy_client* client) {
    free(client);
}

godaddy_api_client* godaddy_client_api_client(godaddy_client* client) { return &client->api_client; }

godaddy_abuse_service* godaddy_client_abuse(godaddy_client* client) { return &client->abuse; }
godaddy_aftermarket_service* godaddy_client_aftermarket(godaddy_client* client) { return &client->aftermarket; }
godaddy_agreements_service* godaddy_client_agreements(godaddy_client* client) { return &client->agreements; }
godaddy_ans_service* godaddy_client_ans(godaddy_client* client) { return &client->ans; }
godaddy_auctions_service* godaddy_client_auctions(godaddy_client* client) { return &client->auctions; }
godaddy_certificates_service* godaddy_client_certificates(godaddy_client* client) { return &client->certificates; }
godaddy_countries_service* godaddy_client_countries(godaddy_client* client) { return &client->countries; }
godaddy_domains_service* godaddy_client_domains(godaddy_client* client) { return &client->domains; }
godaddy_orders_service* godaddy_client_orders(godaddy_client* client) { return &client->orders; }
godaddy_parking_service* godaddy_client_parking(godaddy_client* client) { return &client->parking; }
godaddy_shoppers_service* godaddy_client_shoppers(godaddy_client* client) { return &client->shoppers; }
godaddy_subscriptions_service* godaddy_client_subscriptions(godaddy_client* client) { return &client->subscriptions; }
