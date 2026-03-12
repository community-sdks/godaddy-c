#include "godaddy/services/domains_service.h"

void godaddy_domains_service_init(godaddy_domains_service* service, godaddy_api_client* client) {
    service->base.client = client;
    service->base.base_url = GODADDY_SANDBOX_BASE_URL;
    service->base.service_key = "domains";
}

godaddy_result godaddy_domains_service_list(godaddy_domains_service* service, const char* x_shopper_id, const char* statuses, const char* status_groups, const char* limit, const char* marker, const char* includes, const char* modified_date) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"statuses", statuses}, {"statusGroups", status_groups}, {"limit", limit}, {"marker", marker}, {"includes", includes}, {"modifiedDate", modified_date} };
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/domains",
        NULL, 0,
        query_params, 6,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_get_agreement(godaddy_domains_service* service, const char* tlds, const char* privacy, const char* x_market_id, const char* for_transfer) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"tlds", tlds}, {"privacy", privacy}, {"forTransfer", for_transfer} };
    const godaddy_param headers[] = { {"X-Market-Id", x_market_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/domains/agreements",
        NULL, 0,
        query_params, 3,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_available(godaddy_domains_service* service, const char* domain, const char* check_type, const char* for_transfer) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"domain", domain}, {"checkType", check_type}, {"forTransfer", for_transfer} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/domains/available",
        NULL, 0,
        query_params, 3,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_domains_service_available_bulk(godaddy_domains_service* service, const char* domains, const char* check_type) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"checkType", check_type} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/domains/available",
        NULL, 0,
        query_params, 1,
        NULL, 0,
        domains
    );
}

godaddy_result godaddy_domains_service_contacts_validate(godaddy_domains_service* service, const char* body, const char* x_private_label_id, const char* market_id) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"marketId", market_id} };
    const godaddy_param headers[] = { {"X-Private-Label-Id", x_private_label_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/domains/contacts/validate",
        NULL, 0,
        query_params, 1,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_purchase(godaddy_domains_service* service, const char* body, const char* x_shopper_id) {
    const godaddy_param* path_params = NULL;
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/domains/purchase",
        NULL, 0,
        NULL, 0,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_schema(godaddy_domains_service* service, const char* tld) {
    const godaddy_param path_params[] = { {"tld", tld} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/domains/purchase/schema/{tld}",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_domains_service_validate(godaddy_domains_service* service, const char* body) {
    const godaddy_param* path_params = NULL;
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/domains/purchase/validate",
        NULL, 0,
        NULL, 0,
        NULL, 0,
        body
    );
}

godaddy_result godaddy_domains_service_suggest(godaddy_domains_service* service, const char* x_shopper_id, const char* query, const char* country, const char* city, const char* sources, const char* tlds, const char* length_max, const char* length_min, const char* limit, const char* wait_ms) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"query", query}, {"country", country}, {"city", city}, {"sources", sources}, {"tlds", tlds}, {"lengthMax", length_max}, {"lengthMin", length_min}, {"limit", limit}, {"waitMs", wait_ms} };
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/domains/suggest",
        NULL, 0,
        query_params, 9,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_tlds(godaddy_domains_service* service) {
    const godaddy_param* path_params = NULL;
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/domains/tlds",
        NULL, 0,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_domains_service_cancel(godaddy_domains_service* service, const char* domain) {
    const godaddy_param path_params[] = { {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "DELETE",
        "/v1/domains/{domain}",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_domains_service_get(godaddy_domains_service* service, const char* domain, const char* x_shopper_id) {
    const godaddy_param path_params[] = { {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/domains/{domain}",
        path_params, 1,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_update(godaddy_domains_service* service, const char* domain, const char* body, const char* x_shopper_id) {
    const godaddy_param path_params[] = { {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "PATCH",
        "/v1/domains/{domain}",
        path_params, 1,
        NULL, 0,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_update_contacts(godaddy_domains_service* service, const char* domain, const char* contacts, const char* x_shopper_id) {
    const godaddy_param path_params[] = { {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "PATCH",
        "/v1/domains/{domain}/contacts",
        path_params, 1,
        NULL, 0,
        headers, 1,
        contacts
    );
}

godaddy_result godaddy_domains_service_cancel_privacy(godaddy_domains_service* service, const char* domain, const char* x_shopper_id) {
    const godaddy_param path_params[] = { {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "DELETE",
        "/v1/domains/{domain}/privacy",
        path_params, 1,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_purchase_privacy(godaddy_domains_service* service, const char* domain, const char* body, const char* x_shopper_id) {
    const godaddy_param path_params[] = { {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/domains/{domain}/privacy/purchase",
        path_params, 1,
        NULL, 0,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_record_add(godaddy_domains_service* service, const char* domain, const char* records, const char* x_shopper_id) {
    const godaddy_param path_params[] = { {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "PATCH",
        "/v1/domains/{domain}/records",
        path_params, 1,
        NULL, 0,
        headers, 1,
        records
    );
}

godaddy_result godaddy_domains_service_record_replace(godaddy_domains_service* service, const char* domain, const char* records, const char* x_shopper_id) {
    const godaddy_param path_params[] = { {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "PUT",
        "/v1/domains/{domain}/records",
        path_params, 1,
        NULL, 0,
        headers, 1,
        records
    );
}

godaddy_result godaddy_domains_service_record_get(godaddy_domains_service* service, const char* domain, const char* type, const char* name, const char* x_shopper_id, const char* offset, const char* limit) {
    const godaddy_param path_params[] = { {"domain", domain}, {"type", type}, {"name", name} };
    const godaddy_param query_params[] = { {"offset", offset}, {"limit", limit} };
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/domains/{domain}/records/{type}/{name}",
        path_params, 3,
        query_params, 2,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_record_replace_type_name(godaddy_domains_service* service, const char* domain, const char* type, const char* name, const char* records, const char* x_shopper_id) {
    const godaddy_param path_params[] = { {"domain", domain}, {"type", type}, {"name", name} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "PUT",
        "/v1/domains/{domain}/records/{type}/{name}",
        path_params, 3,
        NULL, 0,
        headers, 1,
        records
    );
}

godaddy_result godaddy_domains_service_record_delete_type_name(godaddy_domains_service* service, const char* domain, const char* type, const char* name, const char* x_shopper_id) {
    const godaddy_param path_params[] = { {"domain", domain}, {"type", type}, {"name", name} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "DELETE",
        "/v1/domains/{domain}/records/{type}/{name}",
        path_params, 3,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_record_replace_type(godaddy_domains_service* service, const char* domain, const char* type, const char* records, const char* x_shopper_id) {
    const godaddy_param path_params[] = { {"domain", domain}, {"type", type} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "PUT",
        "/v1/domains/{domain}/records/{type}",
        path_params, 2,
        NULL, 0,
        headers, 1,
        records
    );
}

godaddy_result godaddy_domains_service_renew(godaddy_domains_service* service, const char* domain, const char* x_shopper_id, const char* body) {
    const godaddy_param path_params[] = { {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/domains/{domain}/renew",
        path_params, 1,
        NULL, 0,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_transfer_in(godaddy_domains_service* service, const char* domain, const char* body, const char* x_shopper_id) {
    const godaddy_param path_params[] = { {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/domains/{domain}/transfer",
        path_params, 1,
        NULL, 0,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_verify_email(godaddy_domains_service* service, const char* domain, const char* x_shopper_id) {
    const godaddy_param path_params[] = { {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Shopper-Id", x_shopper_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/domains/{domain}/verifyRegistrantEmail",
        path_params, 1,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_domain(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id, const char* includes) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param query_params[] = { {"includes", includes} };
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/customers/{customerId}/domains/{domain}",
        path_params, 2,
        query_params, 1,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_change_of_registrant(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "DELETE",
        "/v2/customers/{customerId}/domains/{domain}/changeOfRegistrant",
        path_params, 2,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_domain_change_of_registrant(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/customers/{customerId}/domains/{domain}/changeOfRegistrant",
        path_params, 2,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_dnssec_records(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "PATCH",
        "/v2/customers/{customerId}/domains/{domain}/dnssecRecords",
        path_params, 2,
        NULL, 0,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_dnssec_records(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "DELETE",
        "/v2/customers/{customerId}/domains/{domain}/dnssecRecords",
        path_params, 2,
        NULL, 0,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_put_v2_customers_customer_id_domains_domain_name_servers(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "PUT",
        "/v2/customers/{customerId}/domains/{domain}/nameServers",
        path_params, 2,
        NULL, 0,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_domain_privacy_forwarding(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/customers/{customerId}/domains/{domain}/privacy/forwarding",
        path_params, 2,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_privacy_forwarding(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "PATCH",
        "/v2/customers/{customerId}/domains/{domain}/privacy/forwarding",
        path_params, 2,
        NULL, 0,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_redeem(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id, const char* body) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v2/customers/{customerId}/domains/{domain}/redeem",
        path_params, 2,
        NULL, 0,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_renew(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v2/customers/{customerId}/domains/{domain}/renew",
        path_params, 2,
        NULL, 0,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v2/customers/{customerId}/domains/{domain}/transfer",
        path_params, 2,
        NULL, 0,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_domain_transfer(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/customers/{customerId}/domains/{domain}/transfer",
        path_params, 2,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_validate(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v2/customers/{customerId}/domains/{domain}/transfer/validate",
        path_params, 2,
        NULL, 0,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_accept(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v2/customers/{customerId}/domains/{domain}/transferInAccept",
        path_params, 2,
        NULL, 0,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_cancel(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v2/customers/{customerId}/domains/{domain}/transferInCancel",
        path_params, 2,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_restart(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v2/customers/{customerId}/domains/{domain}/transferInRestart",
        path_params, 2,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_retry(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v2/customers/{customerId}/domains/{domain}/transferInRetry",
        path_params, 2,
        NULL, 0,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* registrar, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param query_params[] = { {"registrar", registrar} };
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v2/customers/{customerId}/domains/{domain}/transferOut",
        path_params, 2,
        query_params, 1,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out_accept(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v2/customers/{customerId}/domains/{domain}/transferOutAccept",
        path_params, 2,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out_reject(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id, const char* reason) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param query_params[] = { {"reason", reason} };
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v2/customers/{customerId}/domains/{domain}/transferOutReject",
        path_params, 2,
        query_params, 1,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_domains_forwards_delete(godaddy_domains_service* service, const char* customer_id, const char* fqdn) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"fqdn", fqdn} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "DELETE",
        "/v2/customers/{customerId}/domains/forwards/{fqdn}",
        path_params, 2,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_domains_service_domains_forwards_get(godaddy_domains_service* service, const char* customer_id, const char* fqdn, const char* include_subs) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"fqdn", fqdn} };
    const godaddy_param query_params[] = { {"includeSubs", include_subs} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/customers/{customerId}/domains/forwards/{fqdn}",
        path_params, 2,
        query_params, 1,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_domains_service_domains_forwards_put(godaddy_domains_service* service, const char* customer_id, const char* fqdn, const char* body) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"fqdn", fqdn} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "PUT",
        "/v2/customers/{customerId}/domains/forwards/{fqdn}",
        path_params, 2,
        NULL, 0,
        NULL, 0,
        body
    );
}

godaddy_result godaddy_domains_service_domains_forwards_post(godaddy_domains_service* service, const char* customer_id, const char* fqdn, const char* body) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"fqdn", fqdn} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v2/customers/{customerId}/domains/forwards/{fqdn}",
        path_params, 2,
        NULL, 0,
        NULL, 0,
        body
    );
}

godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_domain_actions(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/customers/{customerId}/domains/{domain}/actions",
        path_params, 2,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_actions_type(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* type, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain}, {"type", type} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "DELETE",
        "/v2/customers/{customerId}/domains/{domain}/actions/{type}",
        path_params, 3,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_domain_actions_type(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* type, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain}, {"type", type} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/customers/{customerId}/domains/{domain}/actions/{type}",
        path_params, 3,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_notifications(godaddy_domains_service* service, const char* customer_id, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/customers/{customerId}/domains/notifications",
        path_params, 1,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_notifications_opt_in(godaddy_domains_service* service, const char* customer_id, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/customers/{customerId}/domains/notifications/optIn",
        path_params, 1,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_put_v2_customers_customer_id_domains_notifications_opt_in(godaddy_domains_service* service, const char* customer_id, const char* types, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id} };
    const godaddy_param query_params[] = { {"types", types} };
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "PUT",
        "/v2/customers/{customerId}/domains/notifications/optIn",
        path_params, 1,
        query_params, 1,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_notifications_schemas_type(godaddy_domains_service* service, const char* customer_id, const char* type, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"type", type} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/customers/{customerId}/domains/notifications/schemas/{type}",
        path_params, 2,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_notifications_notification_id_acknowledge(godaddy_domains_service* service, const char* customer_id, const char* notification_id, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"notificationId", notification_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v2/customers/{customerId}/domains/notifications/{notificationId}/acknowledge",
        path_params, 2,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_register(godaddy_domains_service* service, const char* customer_id, const char* body, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v2/customers/{customerId}/domains/register",
        path_params, 1,
        NULL, 0,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_register_schema_tld(godaddy_domains_service* service, const char* customer_id, const char* tld, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"tld", tld} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/customers/{customerId}/domains/register/schema/{tld}",
        path_params, 2,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_register_validate(godaddy_domains_service* service, const char* customer_id, const char* body, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v2/customers/{customerId}/domains/register/validate",
        path_params, 1,
        NULL, 0,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_get_v2_domains_maintenances(godaddy_domains_service* service, const char* x_request_id, const char* status, const char* modified_at_after, const char* starts_at_after, const char* limit) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"status", status}, {"modifiedAtAfter", modified_at_after}, {"startsAtAfter", starts_at_after}, {"limit", limit} };
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/domains/maintenances",
        NULL, 0,
        query_params, 4,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_get_v2_domains_maintenances_maintenance_id(godaddy_domains_service* service, const char* maintenance_id, const char* x_request_id) {
    const godaddy_param path_params[] = { {"maintenanceId", maintenance_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/domains/maintenances/{maintenanceId}",
        path_params, 1,
        NULL, 0,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_get_v2_domains_usage_yyyymm(godaddy_domains_service* service, const char* yyyymm, const char* x_request_id, const char* includes) {
    const godaddy_param path_params[] = { {"yyyymm", yyyymm} };
    const godaddy_param query_params[] = { {"includes", includes} };
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/domains/usage/{yyyymm}",
        path_params, 1,
        query_params, 1,
        headers, 1,
        NULL
    );
}

godaddy_result godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_contacts(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "PATCH",
        "/v2/customers/{customerId}/domains/{domain}/contacts",
        path_params, 2,
        NULL, 0,
        headers, 1,
        body
    );
}

godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_regenerate_auth_code(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v2/customers/{customerId}/domains/{domain}/regenerateAuthCode",
        path_params, 2,
        NULL, 0,
        headers, 1,
        NULL
    );
}

