#ifndef GODADDY_CERTIFICATES_SERVICE_H
#define GODADDY_CERTIFICATES_SERVICE_H

#include "godaddy/service_base.h"

typedef struct {
    godaddy_service_base base;
} godaddy_certificates_service;

void godaddy_certificates_service_init(godaddy_certificates_service* service, godaddy_api_client* client);
godaddy_result godaddy_certificates_service_certificate_create(godaddy_certificates_service* service, const char* certificate_create, const char* x_market_id);
godaddy_result godaddy_certificates_service_certificate_validate(godaddy_certificates_service* service, const char* certificate_create, const char* x_market_id);
godaddy_result godaddy_certificates_service_certificate_get(godaddy_certificates_service* service, const char* certificate_id);
godaddy_result godaddy_certificates_service_certificate_action_retrieve(godaddy_certificates_service* service, const char* certificate_id);
godaddy_result godaddy_certificates_service_certificate_resend_email(godaddy_certificates_service* service, const char* certificate_id, const char* email_id);
godaddy_result godaddy_certificates_service_certificate_alternate_email_address(godaddy_certificates_service* service, const char* certificate_id, const char* email_address);
godaddy_result godaddy_certificates_service_certificate_resend_email_address(godaddy_certificates_service* service, const char* certificate_id, const char* email_id, const char* email_address);
godaddy_result godaddy_certificates_service_certificate_email_history(godaddy_certificates_service* service, const char* certificate_id);
godaddy_result godaddy_certificates_service_certificate_callback_delete(godaddy_certificates_service* service, const char* certificate_id);
godaddy_result godaddy_certificates_service_certificate_callback_get(godaddy_certificates_service* service, const char* certificate_id);
godaddy_result godaddy_certificates_service_certificate_callback_replace(godaddy_certificates_service* service, const char* certificate_id, const char* callback_url);
godaddy_result godaddy_certificates_service_certificate_cancel(godaddy_certificates_service* service, const char* certificate_id);
godaddy_result godaddy_certificates_service_certificate_download(godaddy_certificates_service* service, const char* certificate_id);
godaddy_result godaddy_certificates_service_certificate_reissue(godaddy_certificates_service* service, const char* certificate_id, const char* reissue_create);
godaddy_result godaddy_certificates_service_certificate_renew(godaddy_certificates_service* service, const char* certificate_id, const char* renew_create);
godaddy_result godaddy_certificates_service_certificate_revoke(godaddy_certificates_service* service, const char* certificate_id, const char* certificate_revoke);
godaddy_result godaddy_certificates_service_certificate_siteseal_get(godaddy_certificates_service* service, const char* certificate_id, const char* theme, const char* locale);
godaddy_result godaddy_certificates_service_certificate_verifydomaincontrol(godaddy_certificates_service* service, const char* certificate_id);
godaddy_result godaddy_certificates_service_certificate_get_entitlement(godaddy_certificates_service* service, const char* entitlement_id, const char* latest);
godaddy_result godaddy_certificates_service_certificate_create_v2(godaddy_certificates_service* service, const char* subscription_certificate_create, const char* x_market_id);
godaddy_result godaddy_certificates_service_certificate_download_entitlement(godaddy_certificates_service* service, const char* entitlement_id);
godaddy_result godaddy_certificates_service_get_customer_certificates_by_customer_id(godaddy_certificates_service* service, const char* customer_id, const char* offset, const char* limit);
godaddy_result godaddy_certificates_service_get_certificate_detail_by_cert_identifier(godaddy_certificates_service* service, const char* customer_id, const char* certificate_id);
godaddy_result godaddy_certificates_service_get_domain_information_by_certificate_id(godaddy_certificates_service* service, const char* customer_id, const char* certificate_id);
godaddy_result godaddy_certificates_service_get_domain_details_by_domain(godaddy_certificates_service* service, const char* customer_id, const char* certificate_id, const char* domain);
godaddy_result godaddy_certificates_service_get_acme_external_account_binding(godaddy_certificates_service* service, const char* customer_id);
godaddy_result godaddy_certificates_service_retrieve_ssl_by_domain_reseller(godaddy_certificates_service* service, const char* page_size, const char* page, const char* domain, const char* status, const char* type, const char* validation);
godaddy_result godaddy_certificates_service_retrieve_ssl_by_domain_subscription_reseller(godaddy_certificates_service* service, const char* guid, const char* page_size, const char* page, const char* domain, const char* status, const char* type, const char* validation);

#endif
