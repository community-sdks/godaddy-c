#ifndef GODADDY_DOMAINS_SERVICE_H
#define GODADDY_DOMAINS_SERVICE_H

#include "godaddy/service_base.h"

typedef struct {
    godaddy_service_base base;
} godaddy_domains_service;

void godaddy_domains_service_init(godaddy_domains_service* service, godaddy_api_client* client);
godaddy_result godaddy_domains_service_list(godaddy_domains_service* service, const char* x_shopper_id, const char* statuses, const char* status_groups, const char* limit, const char* marker, const char* includes, const char* modified_date);
godaddy_result godaddy_domains_service_get_agreement(godaddy_domains_service* service, const char* tlds, const char* privacy, const char* x_market_id, const char* for_transfer);
godaddy_result godaddy_domains_service_available(godaddy_domains_service* service, const char* domain, const char* check_type, const char* for_transfer);
godaddy_result godaddy_domains_service_available_bulk(godaddy_domains_service* service, const char* domains, const char* check_type);
godaddy_result godaddy_domains_service_contacts_validate(godaddy_domains_service* service, const char* body, const char* x_private_label_id, const char* market_id);
godaddy_result godaddy_domains_service_purchase(godaddy_domains_service* service, const char* body, const char* x_shopper_id);
godaddy_result godaddy_domains_service_schema(godaddy_domains_service* service, const char* tld);
godaddy_result godaddy_domains_service_validate(godaddy_domains_service* service, const char* body);
godaddy_result godaddy_domains_service_suggest(godaddy_domains_service* service, const char* x_shopper_id, const char* query, const char* country, const char* city, const char* sources, const char* tlds, const char* length_max, const char* length_min, const char* limit, const char* wait_ms);
godaddy_result godaddy_domains_service_tlds(godaddy_domains_service* service);
godaddy_result godaddy_domains_service_cancel(godaddy_domains_service* service, const char* domain);
godaddy_result godaddy_domains_service_get(godaddy_domains_service* service, const char* domain, const char* x_shopper_id);
godaddy_result godaddy_domains_service_update(godaddy_domains_service* service, const char* domain, const char* body, const char* x_shopper_id);
godaddy_result godaddy_domains_service_update_contacts(godaddy_domains_service* service, const char* domain, const char* contacts, const char* x_shopper_id);
godaddy_result godaddy_domains_service_cancel_privacy(godaddy_domains_service* service, const char* domain, const char* x_shopper_id);
godaddy_result godaddy_domains_service_purchase_privacy(godaddy_domains_service* service, const char* domain, const char* body, const char* x_shopper_id);
godaddy_result godaddy_domains_service_record_add(godaddy_domains_service* service, const char* domain, const char* records, const char* x_shopper_id);
godaddy_result godaddy_domains_service_record_replace(godaddy_domains_service* service, const char* domain, const char* records, const char* x_shopper_id);
godaddy_result godaddy_domains_service_record_get(godaddy_domains_service* service, const char* domain, const char* type, const char* name, const char* x_shopper_id, const char* offset, const char* limit);
godaddy_result godaddy_domains_service_record_replace_type_name(godaddy_domains_service* service, const char* domain, const char* type, const char* name, const char* records, const char* x_shopper_id);
godaddy_result godaddy_domains_service_record_delete_type_name(godaddy_domains_service* service, const char* domain, const char* type, const char* name, const char* x_shopper_id);
godaddy_result godaddy_domains_service_record_replace_type(godaddy_domains_service* service, const char* domain, const char* type, const char* records, const char* x_shopper_id);
godaddy_result godaddy_domains_service_renew(godaddy_domains_service* service, const char* domain, const char* x_shopper_id, const char* body);
godaddy_result godaddy_domains_service_transfer_in(godaddy_domains_service* service, const char* domain, const char* body, const char* x_shopper_id);
godaddy_result godaddy_domains_service_verify_email(godaddy_domains_service* service, const char* domain, const char* x_shopper_id);
godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_domain(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id, const char* includes);
godaddy_result godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_change_of_registrant(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id);
godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_domain_change_of_registrant(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id);
godaddy_result godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_dnssec_records(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id);
godaddy_result godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_dnssec_records(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id);
godaddy_result godaddy_domains_service_put_v2_customers_customer_id_domains_domain_name_servers(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id);
godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_domain_privacy_forwarding(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id);
godaddy_result godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_privacy_forwarding(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id);
godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_redeem(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id, const char* body);
godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_renew(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id);
godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id);
godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_domain_transfer(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id);
godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_validate(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id);
godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_accept(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id);
godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_cancel(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id);
godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_restart(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id);
godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_retry(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id);
godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* registrar, const char* x_request_id);
godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out_accept(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id);
godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out_reject(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id, const char* reason);
godaddy_result godaddy_domains_service_domains_forwards_delete(godaddy_domains_service* service, const char* customer_id, const char* fqdn);
godaddy_result godaddy_domains_service_domains_forwards_get(godaddy_domains_service* service, const char* customer_id, const char* fqdn, const char* include_subs);
godaddy_result godaddy_domains_service_domains_forwards_put(godaddy_domains_service* service, const char* customer_id, const char* fqdn, const char* body);
godaddy_result godaddy_domains_service_domains_forwards_post(godaddy_domains_service* service, const char* customer_id, const char* fqdn, const char* body);
godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_domain_actions(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id);
godaddy_result godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_actions_type(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* type, const char* x_request_id);
godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_domain_actions_type(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* type, const char* x_request_id);
godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_notifications(godaddy_domains_service* service, const char* customer_id, const char* x_request_id);
godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_notifications_opt_in(godaddy_domains_service* service, const char* customer_id, const char* x_request_id);
godaddy_result godaddy_domains_service_put_v2_customers_customer_id_domains_notifications_opt_in(godaddy_domains_service* service, const char* customer_id, const char* types, const char* x_request_id);
godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_notifications_schemas_type(godaddy_domains_service* service, const char* customer_id, const char* type, const char* x_request_id);
godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_notifications_notification_id_acknowledge(godaddy_domains_service* service, const char* customer_id, const char* notification_id, const char* x_request_id);
godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_register(godaddy_domains_service* service, const char* customer_id, const char* body, const char* x_request_id);
godaddy_result godaddy_domains_service_get_v2_customers_customer_id_domains_register_schema_tld(godaddy_domains_service* service, const char* customer_id, const char* tld, const char* x_request_id);
godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_register_validate(godaddy_domains_service* service, const char* customer_id, const char* body, const char* x_request_id);
godaddy_result godaddy_domains_service_get_v2_domains_maintenances(godaddy_domains_service* service, const char* x_request_id, const char* status, const char* modified_at_after, const char* starts_at_after, const char* limit);
godaddy_result godaddy_domains_service_get_v2_domains_maintenances_maintenance_id(godaddy_domains_service* service, const char* maintenance_id, const char* x_request_id);
godaddy_result godaddy_domains_service_get_v2_domains_usage_yyyymm(godaddy_domains_service* service, const char* yyyymm, const char* x_request_id, const char* includes);
godaddy_result godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_contacts(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* body, const char* x_request_id);
godaddy_result godaddy_domains_service_post_v2_customers_customer_id_domains_domain_regenerate_auth_code(godaddy_domains_service* service, const char* customer_id, const char* domain, const char* x_request_id);

#endif
