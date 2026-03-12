#include "godaddy/services/certificates_service.h"

void godaddy_certificates_service_init(godaddy_certificates_service* service, godaddy_api_client* client) {
    service->base.client = client;
    service->base.base_url = GODADDY_SANDBOX_BASE_URL;
    service->base.service_key = "certificates";
}

godaddy_result godaddy_certificates_service_certificate_create(godaddy_certificates_service* service, const char* certificate_create, const char* x_market_id) {
    const godaddy_param* path_params = NULL;
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Market-Id", x_market_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/certificates",
        NULL, 0,
        NULL, 0,
        headers, 1,
        certificate_create
    );
}

godaddy_result godaddy_certificates_service_certificate_validate(godaddy_certificates_service* service, const char* certificate_create, const char* x_market_id) {
    const godaddy_param* path_params = NULL;
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Market-Id", x_market_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/certificates/validate",
        NULL, 0,
        NULL, 0,
        headers, 1,
        certificate_create
    );
}

godaddy_result godaddy_certificates_service_certificate_get(godaddy_certificates_service* service, const char* certificate_id) {
    const godaddy_param path_params[] = { {"certificateId", certificate_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/certificates/{certificateId}",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_certificate_action_retrieve(godaddy_certificates_service* service, const char* certificate_id) {
    const godaddy_param path_params[] = { {"certificateId", certificate_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/certificates/{certificateId}/actions",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_certificate_resend_email(godaddy_certificates_service* service, const char* certificate_id, const char* email_id) {
    const godaddy_param path_params[] = { {"certificateId", certificate_id}, {"emailId", email_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/certificates/{certificateId}/email/{emailId}/resend",
        path_params, 2,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_certificate_alternate_email_address(godaddy_certificates_service* service, const char* certificate_id, const char* email_address) {
    const godaddy_param path_params[] = { {"certificateId", certificate_id}, {"emailAddress", email_address} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/certificates/{certificateId}/email/resend/{emailAddress}",
        path_params, 2,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_certificate_resend_email_address(godaddy_certificates_service* service, const char* certificate_id, const char* email_id, const char* email_address) {
    const godaddy_param path_params[] = { {"certificateId", certificate_id}, {"emailId", email_id}, {"emailAddress", email_address} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/certificates/{certificateId}/email/{emailId}/resend/{emailAddress}",
        path_params, 3,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_certificate_email_history(godaddy_certificates_service* service, const char* certificate_id) {
    const godaddy_param path_params[] = { {"certificateId", certificate_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/certificates/{certificateId}/email/history",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_certificate_callback_delete(godaddy_certificates_service* service, const char* certificate_id) {
    const godaddy_param path_params[] = { {"certificateId", certificate_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "DELETE",
        "/v1/certificates/{certificateId}/callback",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_certificate_callback_get(godaddy_certificates_service* service, const char* certificate_id) {
    const godaddy_param path_params[] = { {"certificateId", certificate_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/certificates/{certificateId}/callback",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_certificate_callback_replace(godaddy_certificates_service* service, const char* certificate_id, const char* callback_url) {
    const godaddy_param path_params[] = { {"certificateId", certificate_id} };
    const godaddy_param query_params[] = { {"callbackUrl", callback_url} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "PUT",
        "/v1/certificates/{certificateId}/callback",
        path_params, 1,
        query_params, 1,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_certificate_cancel(godaddy_certificates_service* service, const char* certificate_id) {
    const godaddy_param path_params[] = { {"certificateId", certificate_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/certificates/{certificateId}/cancel",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_certificate_download(godaddy_certificates_service* service, const char* certificate_id) {
    const godaddy_param path_params[] = { {"certificateId", certificate_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/certificates/{certificateId}/download",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_certificate_reissue(godaddy_certificates_service* service, const char* certificate_id, const char* reissue_create) {
    const godaddy_param path_params[] = { {"certificateId", certificate_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/certificates/{certificateId}/reissue",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        reissue_create
    );
}

godaddy_result godaddy_certificates_service_certificate_renew(godaddy_certificates_service* service, const char* certificate_id, const char* renew_create) {
    const godaddy_param path_params[] = { {"certificateId", certificate_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/certificates/{certificateId}/renew",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        renew_create
    );
}

godaddy_result godaddy_certificates_service_certificate_revoke(godaddy_certificates_service* service, const char* certificate_id, const char* certificate_revoke) {
    const godaddy_param path_params[] = { {"certificateId", certificate_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/certificates/{certificateId}/revoke",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        certificate_revoke
    );
}

godaddy_result godaddy_certificates_service_certificate_siteseal_get(godaddy_certificates_service* service, const char* certificate_id, const char* theme, const char* locale) {
    const godaddy_param path_params[] = { {"certificateId", certificate_id} };
    const godaddy_param query_params[] = { {"theme", theme}, {"locale", locale} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/certificates/{certificateId}/siteSeal",
        path_params, 1,
        query_params, 2,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_certificate_verifydomaincontrol(godaddy_certificates_service* service, const char* certificate_id) {
    const godaddy_param path_params[] = { {"certificateId", certificate_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/certificates/{certificateId}/verifyDomainControl",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_certificate_get_entitlement(godaddy_certificates_service* service, const char* entitlement_id, const char* latest) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"entitlementId", entitlement_id}, {"latest", latest} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/certificates",
        NULL, 0,
        query_params, 2,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_certificate_create_v2(godaddy_certificates_service* service, const char* subscription_certificate_create, const char* x_market_id) {
    const godaddy_param* path_params = NULL;
    const godaddy_param* query_params = NULL;
    const godaddy_param headers[] = { {"X-Market-Id", x_market_id} };
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v2/certificates",
        NULL, 0,
        NULL, 0,
        headers, 1,
        subscription_certificate_create
    );
}

godaddy_result godaddy_certificates_service_certificate_download_entitlement(godaddy_certificates_service* service, const char* entitlement_id) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"entitlementId", entitlement_id} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/certificates/download",
        NULL, 0,
        query_params, 1,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_get_customer_certificates_by_customer_id(godaddy_certificates_service* service, const char* customer_id, const char* offset, const char* limit) {
    const godaddy_param path_params[] = { {"customerId", customer_id} };
    const godaddy_param query_params[] = { {"offset", offset}, {"limit", limit} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/customers/{customerId}/certificates",
        path_params, 1,
        query_params, 2,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_get_certificate_detail_by_cert_identifier(godaddy_certificates_service* service, const char* customer_id, const char* certificate_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"certificateId", certificate_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/customers/{customerId}/certificates/{certificateId}",
        path_params, 2,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_get_domain_information_by_certificate_id(godaddy_certificates_service* service, const char* customer_id, const char* certificate_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"certificateId", certificate_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/customers/{customerId}/certificates/{certificateId}/domainVerifications",
        path_params, 2,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_get_domain_details_by_domain(godaddy_certificates_service* service, const char* customer_id, const char* certificate_id, const char* domain) {
    const godaddy_param path_params[] = { {"customerId", customer_id}, {"certificateId", certificate_id}, {"domain", domain} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/customers/{customerId}/certificates/{certificateId}/domainVerifications/{domain}",
        path_params, 3,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_get_acme_external_account_binding(godaddy_certificates_service* service, const char* customer_id) {
    const godaddy_param path_params[] = { {"customerId", customer_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/customers/{customerId}/certificates/acme/externalAccountBinding",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_retrieve_ssl_by_domain_reseller(godaddy_certificates_service* service, const char* page_size, const char* page, const char* domain, const char* status, const char* type, const char* validation) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"pageSize", page_size}, {"page", page}, {"domain", domain}, {"status", status}, {"type", type}, {"validation", validation} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/certificates/subscriptions/search",
        NULL, 0,
        query_params, 6,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_certificates_service_retrieve_ssl_by_domain_subscription_reseller(godaddy_certificates_service* service, const char* guid, const char* page_size, const char* page, const char* domain, const char* status, const char* type, const char* validation) {
    const godaddy_param path_params[] = { {"guid", guid} };
    const godaddy_param query_params[] = { {"pageSize", page_size}, {"page", page}, {"domain", domain}, {"status", status}, {"type", type}, {"validation", validation} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/certificates/subscription/{guid}",
        path_params, 1,
        query_params, 6,
        NULL, 0,
        NULL
    );
}

