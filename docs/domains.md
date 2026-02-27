# godaddy_domains_service

Domain availability, purchase, management, transfer, and DNS endpoints.

## Accessor

```c
godaddy_domains_service* service = godaddy_client_domains(client);
```

## Endpoints

### godaddy_domains_service_list

Calls `GET /v1/domains`.

```c
godaddy_result response = godaddy_domains_service_list(godaddy_client_domains(client), "header-value", "sample", "sample", 1, "sample", "sample", "sample");
```

```json
{}
```

### godaddy_domains_service_get_agreement

Calls `GET /v1/domains/agreements`.

```c
godaddy_result response = godaddy_domains_service_get_agreement(godaddy_client_domains(client), "sample", 1, "header-value", 1);
```

```json
{}
```

### godaddy_domains_service_available

Calls `GET /v1/domains/available`.

```c
godaddy_result response = godaddy_domains_service_available(godaddy_client_domains(client), "sample", "sample", 1);
```

```json
{}
```

### godaddy_domains_service_available_bulk

Calls `POST /v1/domains/available`.

```c
godaddy_result response = godaddy_domains_service_available_bulk(godaddy_client_domains(client), "sample", "sample");
```

```json
{}
```

### godaddy_domains_service_contacts_validate

Calls `POST /v1/domains/contacts/validate`.

```c
godaddy_result response = godaddy_domains_service_contacts_validate(godaddy_client_domains(client), "{\"sample\":true}", "header-value", "sample");
```

```json
{}
```

### godaddy_domains_service_purchase

Calls `POST /v1/domains/purchase`.

```c
godaddy_result response = godaddy_domains_service_purchase(godaddy_client_domains(client), "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_schema

Calls `GET /v1/domains/purchase/schema/{tld}`.

```c
godaddy_result response = godaddy_domains_service_schema(godaddy_client_domains(client), "sample");
```

```json
{}
```

### godaddy_domains_service_validate

Calls `POST /v1/domains/purchase/validate`.

```c
godaddy_result response = godaddy_domains_service_validate(godaddy_client_domains(client), "{\"sample\":true}");
```

```json
{}
```

### godaddy_domains_service_suggest

Calls `GET /v1/domains/suggest`.

```c
godaddy_result response = godaddy_domains_service_suggest(godaddy_client_domains(client), "header-value", "sample", "sample", "sample", "sample", "sample", 1, 1, 1, 1);
```

```json
{}
```

### godaddy_domains_service_tlds

Calls `GET /v1/domains/tlds`.

```c
godaddy_result response = godaddy_domains_service_tlds(godaddy_client_domains(client));
```

```json
{}
```

### godaddy_domains_service_cancel

Calls `DELETE /v1/domains/{domain}`.

```c
godaddy_result response = godaddy_domains_service_cancel(godaddy_client_domains(client), "sample");
```

```json
{}
```

### godaddy_domains_service_get

Calls `GET /v1/domains/{domain}`.

```c
godaddy_result response = godaddy_domains_service_get(godaddy_client_domains(client), "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_update

Calls `PATCH /v1/domains/{domain}`.

```c
godaddy_result response = godaddy_domains_service_update(godaddy_client_domains(client), "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_update_contacts

Calls `PATCH /v1/domains/{domain}/contacts`.

```c
godaddy_result response = godaddy_domains_service_update_contacts(godaddy_client_domains(client), "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_cancel_privacy

Calls `DELETE /v1/domains/{domain}/privacy`.

```c
godaddy_result response = godaddy_domains_service_cancel_privacy(godaddy_client_domains(client), "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_purchase_privacy

Calls `POST /v1/domains/{domain}/privacy/purchase`.

```c
godaddy_result response = godaddy_domains_service_purchase_privacy(godaddy_client_domains(client), "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_record_add

Calls `PATCH /v1/domains/{domain}/records`.

```c
godaddy_result response = godaddy_domains_service_record_add(godaddy_client_domains(client), "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_record_replace

Calls `PUT /v1/domains/{domain}/records`.

```c
godaddy_result response = godaddy_domains_service_record_replace(godaddy_client_domains(client), "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_record_get

Calls `GET /v1/domains/{domain}/records/{type}/{name}`.

```c
godaddy_result response = godaddy_domains_service_record_get(godaddy_client_domains(client), "sample", "sample", "sample", "header-value", 1, 1);
```

```json
{}
```

### godaddy_domains_service_record_replace_type_name

Calls `PUT /v1/domains/{domain}/records/{type}/{name}`.

```c
godaddy_result response = godaddy_domains_service_record_replace_type_name(godaddy_client_domains(client), "sample", "sample", "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_record_delete_type_name

Calls `DELETE /v1/domains/{domain}/records/{type}/{name}`.

```c
godaddy_result response = godaddy_domains_service_record_delete_type_name(godaddy_client_domains(client), "sample", "sample", "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_record_replace_type

Calls `PUT /v1/domains/{domain}/records/{type}`.

```c
godaddy_result response = godaddy_domains_service_record_replace_type(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_renew

Calls `POST /v1/domains/{domain}/renew`.

```c
godaddy_result response = godaddy_domains_service_renew(godaddy_client_domains(client), "sample", "header-value", "{\"sample\":true}");
```

```json
{}
```

### godaddy_domains_service_transfer_in

Calls `POST /v1/domains/{domain}/transfer`.

```c
godaddy_result response = godaddy_domains_service_transfer_in(godaddy_client_domains(client), "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_verify_email

Calls `POST /v1/domains/{domain}/verifyRegistrantEmail`.

```c
godaddy_result response = godaddy_domains_service_verify_email(godaddy_client_domains(client), "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_domain

Calls `GET /v2/customers/{customerId}/domains/{domain}`.

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_domain(godaddy_client_domains(client), "sample", "sample", "header-value", "sample");
```

```json
{}
```

### godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_change_of_registrant

Calls `DELETE /v2/customers/{customerId}/domains/{domain}/changeOfRegistrant`.

```c
godaddy_result response = godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_change_of_registrant(godaddy_client_domains(client), "sample", "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_domain_change_of_registrant

Calls `GET /v2/customers/{customerId}/domains/{domain}/changeOfRegistrant`.

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_domain_change_of_registrant(godaddy_client_domains(client), "sample", "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_dnssec_records

Calls `PATCH /v2/customers/{customerId}/domains/{domain}/dnssecRecords`.

```c
godaddy_result response = godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_dnssec_records(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_dnssec_records

Calls `DELETE /v2/customers/{customerId}/domains/{domain}/dnssecRecords`.

```c
godaddy_result response = godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_dnssec_records(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_put_v2_customers_customer_id_domains_domain_name_servers

Calls `PUT /v2/customers/{customerId}/domains/{domain}/nameServers`.

```c
godaddy_result response = godaddy_domains_service_put_v2_customers_customer_id_domains_domain_name_servers(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_domain_privacy_forwarding

Calls `GET /v2/customers/{customerId}/domains/{domain}/privacy/forwarding`.

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_domain_privacy_forwarding(godaddy_client_domains(client), "sample", "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_privacy_forwarding

Calls `PATCH /v2/customers/{customerId}/domains/{domain}/privacy/forwarding`.

```c
godaddy_result response = godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_privacy_forwarding(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_redeem

Calls `POST /v2/customers/{customerId}/domains/{domain}/redeem`.

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_redeem(godaddy_client_domains(client), "sample", "sample", "header-value", "{\"sample\":true}");
```

```json
{}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_renew

Calls `POST /v2/customers/{customerId}/domains/{domain}/renew`.

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_renew(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer

Calls `POST /v2/customers/{customerId}/domains/{domain}/transfer`.

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_domain_transfer

Calls `GET /v2/customers/{customerId}/domains/{domain}/transfer`.

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_domain_transfer(godaddy_client_domains(client), "sample", "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_validate

Calls `POST /v2/customers/{customerId}/domains/{domain}/transfer/validate`.

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_validate(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_accept

Calls `POST /v2/customers/{customerId}/domains/{domain}/transferInAccept`.

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_accept(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_cancel

Calls `POST /v2/customers/{customerId}/domains/{domain}/transferInCancel`.

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_cancel(godaddy_client_domains(client), "sample", "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_restart

Calls `POST /v2/customers/{customerId}/domains/{domain}/transferInRestart`.

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_restart(godaddy_client_domains(client), "sample", "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_retry

Calls `POST /v2/customers/{customerId}/domains/{domain}/transferInRetry`.

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_retry(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out

Calls `POST /v2/customers/{customerId}/domains/{domain}/transferOut`.

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out(godaddy_client_domains(client), "sample", "sample", "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out_accept

Calls `POST /v2/customers/{customerId}/domains/{domain}/transferOutAccept`.

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out_accept(godaddy_client_domains(client), "sample", "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out_reject

Calls `POST /v2/customers/{customerId}/domains/{domain}/transferOutReject`.

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out_reject(godaddy_client_domains(client), "sample", "sample", "header-value", "sample");
```

```json
{}
```

### godaddy_domains_service_domains_forwards_delete

Calls `DELETE /v2/customers/{customerId}/domains/forwards/{fqdn}`.

```c
godaddy_result response = godaddy_domains_service_domains_forwards_delete(godaddy_client_domains(client), "sample", "sample");
```

```json
{}
```

### godaddy_domains_service_domains_forwards_get

Calls `GET /v2/customers/{customerId}/domains/forwards/{fqdn}`.

```c
godaddy_result response = godaddy_domains_service_domains_forwards_get(godaddy_client_domains(client), "sample", "sample", 1);
```

```json
{}
```

### godaddy_domains_service_domains_forwards_put

Calls `PUT /v2/customers/{customerId}/domains/forwards/{fqdn}`.

```c
godaddy_result response = godaddy_domains_service_domains_forwards_put(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}");
```

```json
{}
```

### godaddy_domains_service_domains_forwards_post

Calls `POST /v2/customers/{customerId}/domains/forwards/{fqdn}`.

```c
godaddy_result response = godaddy_domains_service_domains_forwards_post(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}");
```

```json
{}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_domain_actions

Calls `GET /v2/customers/{customerId}/domains/{domain}/actions`.

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_domain_actions(godaddy_client_domains(client), "sample", "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_actions_type

Calls `DELETE /v2/customers/{customerId}/domains/{domain}/actions/{type}`.

```c
godaddy_result response = godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_actions_type(godaddy_client_domains(client), "sample", "sample", "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_domain_actions_type

Calls `GET /v2/customers/{customerId}/domains/{domain}/actions/{type}`.

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_domain_actions_type(godaddy_client_domains(client), "sample", "sample", "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_notifications

Calls `GET /v2/customers/{customerId}/domains/notifications`.

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_notifications(godaddy_client_domains(client), "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_notifications_opt_in

Calls `GET /v2/customers/{customerId}/domains/notifications/optIn`.

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_notifications_opt_in(godaddy_client_domains(client), "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_put_v2_customers_customer_id_domains_notifications_opt_in

Calls `PUT /v2/customers/{customerId}/domains/notifications/optIn`.

```c
godaddy_result response = godaddy_domains_service_put_v2_customers_customer_id_domains_notifications_opt_in(godaddy_client_domains(client), "sample", "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_notifications_schemas_type

Calls `GET /v2/customers/{customerId}/domains/notifications/schemas/{type}`.

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_notifications_schemas_type(godaddy_client_domains(client), "sample", "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_notifications_notification_id_acknowledge

Calls `POST /v2/customers/{customerId}/domains/notifications/{notificationId}/acknowledge`.

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_notifications_notification_id_acknowledge(godaddy_client_domains(client), "sample", "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_register

Calls `POST /v2/customers/{customerId}/domains/register`.

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_register(godaddy_client_domains(client), "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_register_schema_tld

Calls `GET /v2/customers/{customerId}/domains/register/schema/{tld}`.

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_register_schema_tld(godaddy_client_domains(client), "sample", "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_register_validate

Calls `POST /v2/customers/{customerId}/domains/register/validate`.

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_register_validate(godaddy_client_domains(client), "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_get_v2_domains_maintenances

Calls `GET /v2/domains/maintenances`.

```c
godaddy_result response = godaddy_domains_service_get_v2_domains_maintenances(godaddy_client_domains(client), "header-value", "sample", "sample", "sample", 1);
```

```json
{}
```

### godaddy_domains_service_get_v2_domains_maintenances_maintenance_id

Calls `GET /v2/domains/maintenances/{maintenanceId}`.

```c
godaddy_result response = godaddy_domains_service_get_v2_domains_maintenances_maintenance_id(godaddy_client_domains(client), "sample", "header-value");
```

```json
{}
```

### godaddy_domains_service_get_v2_domains_usage_yyyymm

Calls `GET /v2/domains/usage/{yyyymm}`.

```c
godaddy_result response = godaddy_domains_service_get_v2_domains_usage_yyyymm(godaddy_client_domains(client), "sample", "header-value", "sample");
```

```json
{}
```

### godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_contacts

Calls `PATCH /v2/customers/{customerId}/domains/{domain}/contacts`.

```c
godaddy_result response = godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_contacts(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_regenerate_auth_code

Calls `POST /v2/customers/{customerId}/domains/{domain}/regenerateAuthCode`.

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_regenerate_auth_code(godaddy_client_domains(client), "sample", "sample", "header-value");
```

```json
{}
```

