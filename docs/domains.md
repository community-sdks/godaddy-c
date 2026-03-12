# Domains Service

Client accessor: `$client->domains()`

## Method Index

- [`godaddy_domains_service_list`](#godaddy_domains_service_list): `godaddy_result`
- [`godaddy_domains_service_get_agreement`](#godaddy_domains_service_get_agreement): `godaddy_result`
- [`godaddy_domains_service_available`](#godaddy_domains_service_available): `godaddy_result`
- [`godaddy_domains_service_available_bulk`](#godaddy_domains_service_available_bulk): `godaddy_result`
- [`godaddy_domains_service_contacts_validate`](#godaddy_domains_service_contacts_validate): `godaddy_result`
- [`godaddy_domains_service_purchase`](#godaddy_domains_service_purchase): `godaddy_result`
- [`godaddy_domains_service_schema`](#godaddy_domains_service_schema): `godaddy_result`
- [`godaddy_domains_service_validate`](#godaddy_domains_service_validate): `godaddy_result`
- [`godaddy_domains_service_suggest`](#godaddy_domains_service_suggest): `godaddy_result`
- [`godaddy_domains_service_tlds`](#godaddy_domains_service_tlds): `godaddy_result`
- [`godaddy_domains_service_cancel`](#godaddy_domains_service_cancel): `godaddy_result`
- [`godaddy_domains_service_get`](#godaddy_domains_service_get): `godaddy_result`
- [`godaddy_domains_service_update`](#godaddy_domains_service_update): `godaddy_result`
- [`godaddy_domains_service_update_contacts`](#godaddy_domains_service_update_contacts): `godaddy_result`
- [`godaddy_domains_service_cancel_privacy`](#godaddy_domains_service_cancel_privacy): `godaddy_result`
- [`godaddy_domains_service_purchase_privacy`](#godaddy_domains_service_purchase_privacy): `godaddy_result`
- [`godaddy_domains_service_record_add`](#godaddy_domains_service_record_add): `godaddy_result`
- [`godaddy_domains_service_record_replace`](#godaddy_domains_service_record_replace): `godaddy_result`
- [`godaddy_domains_service_record_get`](#godaddy_domains_service_record_get): `godaddy_result`
- [`godaddy_domains_service_record_replace_type_name`](#godaddy_domains_service_record_replace_type_name): `godaddy_result`
- [`godaddy_domains_service_record_delete_type_name`](#godaddy_domains_service_record_delete_type_name): `godaddy_result`
- [`godaddy_domains_service_record_replace_type`](#godaddy_domains_service_record_replace_type): `godaddy_result`
- [`godaddy_domains_service_renew`](#godaddy_domains_service_renew): `godaddy_result`
- [`godaddy_domains_service_transfer_in`](#godaddy_domains_service_transfer_in): `godaddy_result`
- [`godaddy_domains_service_verify_email`](#godaddy_domains_service_verify_email): `godaddy_result`
- [`godaddy_domains_service_get_v2_customers_customer_id_domains_domain`](#godaddy_domains_service_get_v2_customers_customer_id_domains_domain): `godaddy_result`
- [`godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_change_of_registrant`](#godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_change_of_registrant): `godaddy_result`
- [`godaddy_domains_service_get_v2_customers_customer_id_domains_domain_change_of_registrant`](#godaddy_domains_service_get_v2_customers_customer_id_domains_domain_change_of_registrant): `godaddy_result`
- [`godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_dnssec_records`](#godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_dnssec_records): `godaddy_result`
- [`godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_dnssec_records`](#godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_dnssec_records): `godaddy_result`
- [`godaddy_domains_service_put_v2_customers_customer_id_domains_domain_name_servers`](#godaddy_domains_service_put_v2_customers_customer_id_domains_domain_name_servers): `godaddy_result`
- [`godaddy_domains_service_get_v2_customers_customer_id_domains_domain_privacy_forwarding`](#godaddy_domains_service_get_v2_customers_customer_id_domains_domain_privacy_forwarding): `godaddy_result`
- [`godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_privacy_forwarding`](#godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_privacy_forwarding): `godaddy_result`
- [`godaddy_domains_service_post_v2_customers_customer_id_domains_domain_redeem`](#godaddy_domains_service_post_v2_customers_customer_id_domains_domain_redeem): `godaddy_result`
- [`godaddy_domains_service_post_v2_customers_customer_id_domains_domain_renew`](#godaddy_domains_service_post_v2_customers_customer_id_domains_domain_renew): `godaddy_result`
- [`godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer`](#godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer): `godaddy_result`
- [`godaddy_domains_service_get_v2_customers_customer_id_domains_domain_transfer`](#godaddy_domains_service_get_v2_customers_customer_id_domains_domain_transfer): `godaddy_result`
- [`godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_validate`](#godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_validate): `godaddy_result`
- [`godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_accept`](#godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_accept): `godaddy_result`
- [`godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_cancel`](#godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_cancel): `godaddy_result`
- [`godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_restart`](#godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_restart): `godaddy_result`
- [`godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_retry`](#godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_retry): `godaddy_result`
- [`godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out`](#godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out): `godaddy_result`
- [`godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out_accept`](#godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out_accept): `godaddy_result`
- [`godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out_reject`](#godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out_reject): `godaddy_result`
- [`godaddy_domains_service_domains_forwards_delete`](#godaddy_domains_service_domains_forwards_delete): `godaddy_result`
- [`godaddy_domains_service_domains_forwards_get`](#godaddy_domains_service_domains_forwards_get): `godaddy_result`
- [`godaddy_domains_service_domains_forwards_put`](#godaddy_domains_service_domains_forwards_put): `godaddy_result`
- [`godaddy_domains_service_domains_forwards_post`](#godaddy_domains_service_domains_forwards_post): `godaddy_result`
- [`godaddy_domains_service_get_v2_customers_customer_id_domains_domain_actions`](#godaddy_domains_service_get_v2_customers_customer_id_domains_domain_actions): `godaddy_result`
- [`godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_actions_type`](#godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_actions_type): `godaddy_result`
- [`godaddy_domains_service_get_v2_customers_customer_id_domains_domain_actions_type`](#godaddy_domains_service_get_v2_customers_customer_id_domains_domain_actions_type): `godaddy_result`
- [`godaddy_domains_service_get_v2_customers_customer_id_domains_notifications`](#godaddy_domains_service_get_v2_customers_customer_id_domains_notifications): `godaddy_result`
- [`godaddy_domains_service_get_v2_customers_customer_id_domains_notifications_opt_in`](#godaddy_domains_service_get_v2_customers_customer_id_domains_notifications_opt_in): `godaddy_result`
- [`godaddy_domains_service_put_v2_customers_customer_id_domains_notifications_opt_in`](#godaddy_domains_service_put_v2_customers_customer_id_domains_notifications_opt_in): `godaddy_result`
- [`godaddy_domains_service_get_v2_customers_customer_id_domains_notifications_schemas_type`](#godaddy_domains_service_get_v2_customers_customer_id_domains_notifications_schemas_type): `godaddy_result`
- [`godaddy_domains_service_post_v2_customers_customer_id_domains_notifications_notification_id_acknowledge`](#godaddy_domains_service_post_v2_customers_customer_id_domains_notifications_notification_id_acknowledge): `godaddy_result`
- [`godaddy_domains_service_post_v2_customers_customer_id_domains_register`](#godaddy_domains_service_post_v2_customers_customer_id_domains_register): `godaddy_result`
- [`godaddy_domains_service_get_v2_customers_customer_id_domains_register_schema_tld`](#godaddy_domains_service_get_v2_customers_customer_id_domains_register_schema_tld): `godaddy_result`
- [`godaddy_domains_service_post_v2_customers_customer_id_domains_register_validate`](#godaddy_domains_service_post_v2_customers_customer_id_domains_register_validate): `godaddy_result`
- [`godaddy_domains_service_get_v2_domains_maintenances`](#godaddy_domains_service_get_v2_domains_maintenances): `godaddy_result`
- [`godaddy_domains_service_get_v2_domains_maintenances_maintenance_id`](#godaddy_domains_service_get_v2_domains_maintenances_maintenance_id): `godaddy_result`
- [`godaddy_domains_service_get_v2_domains_usage_yyyymm`](#godaddy_domains_service_get_v2_domains_usage_yyyymm): `godaddy_result`
- [`godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_contacts`](#godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_contacts): `godaddy_result`
- [`godaddy_domains_service_post_v2_customers_customer_id_domains_domain_regenerate_auth_code`](#godaddy_domains_service_post_v2_customers_customer_id_domains_domain_regenerate_auth_code): `godaddy_result`

## Methods

### godaddy_domains_service_list

Calls `GET /v1/domains`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_list(
    godaddy_client_domains(client),
    "123456789",
    "example.com",
    "example.com",
    "1",
    "example.com",
    "example.com",
    "example.com"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_get_agreement

Calls `GET /v1/domains/agreements`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_get_agreement(
    godaddy_client_domains(client),
    "example.com",
    "1",
    "123456789",
    "1"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_available

Calls `GET /v1/domains/available`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_available(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "1"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_available_bulk

Calls `POST /v1/domains/available`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_available_bulk(
    godaddy_client_domains(client),
    "example.com",
    "example.com"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_contacts_validate

Calls `POST /v1/domains/contacts/validate`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_contacts_validate(
    godaddy_client_domains(client),
    "{\\"domain\\":\\"example.com\\"}",
    "123456789",
    "example.com"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_purchase

Calls `POST /v1/domains/purchase`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_purchase(
    godaddy_client_domains(client),
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_schema

Calls `GET /v1/domains/purchase/schema/{tld}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_schema(
    godaddy_client_domains(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_validate

Calls `POST /v1/domains/purchase/validate`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_validate(
    godaddy_client_domains(client),
    "{\\"domain\\":\\"example.com\\"}"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_suggest

Calls `GET /v1/domains/suggest`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_suggest(
    godaddy_client_domains(client),
    "123456789",
    "example.com",
    "example.com",
    "example.com",
    "example.com",
    "example.com",
    "1",
    1,
    "1",
    "1"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_tlds

Calls `GET /v1/domains/tlds`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_tlds(
    godaddy_client_domains(client)
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_cancel

Calls `DELETE /v1/domains/{domain}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_cancel(
    godaddy_client_domains(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_get

Calls `GET /v1/domains/{domain}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_get(
    godaddy_client_domains(client),
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_update

Calls `PATCH /v1/domains/{domain}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_update(
    godaddy_client_domains(client),
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_update_contacts

Calls `PATCH /v1/domains/{domain}/contacts`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_update_contacts(
    godaddy_client_domains(client),
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_cancel_privacy

Calls `DELETE /v1/domains/{domain}/privacy`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_cancel_privacy(
    godaddy_client_domains(client),
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_purchase_privacy

Calls `POST /v1/domains/{domain}/privacy/purchase`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_purchase_privacy(
    godaddy_client_domains(client),
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_record_add

Calls `PATCH /v1/domains/{domain}/records`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_record_add(
    godaddy_client_domains(client),
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_record_replace

Calls `PUT /v1/domains/{domain}/records`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_record_replace(
    godaddy_client_domains(client),
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_record_get

Calls `GET /v1/domains/{domain}/records/{type}/{name}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_record_get(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "example.com",
    "123456789",
    "1",
    "1"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_record_replace_type_name

Calls `PUT /v1/domains/{domain}/records/{type}/{name}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_record_replace_type_name(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_record_delete_type_name

Calls `DELETE /v1/domains/{domain}/records/{type}/{name}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_record_delete_type_name(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_record_replace_type

Calls `PUT /v1/domains/{domain}/records/{type}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_record_replace_type(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_renew

Calls `POST /v1/domains/{domain}/renew`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_renew(
    godaddy_client_domains(client),
    "example.com",
    "123456789",
    "{\\"domain\\":\\"example.com\\"}"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_transfer_in

Calls `POST /v1/domains/{domain}/transfer`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_transfer_in(
    godaddy_client_domains(client),
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_verify_email

Calls `POST /v1/domains/{domain}/verifyRegistrantEmail`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_verify_email(
    godaddy_client_domains(client),
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_domain

Calls `GET /v2/customers/{customerId}/domains/{domain}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_domain(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "123456789",
    "example.com"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_change_of_registrant

Calls `DELETE /v2/customers/{customerId}/domains/{domain}/changeOfRegistrant`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_change_of_registrant(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_domain_change_of_registrant

Calls `GET /v2/customers/{customerId}/domains/{domain}/changeOfRegistrant`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_domain_change_of_registrant(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_dnssec_records

Calls `PATCH /v2/customers/{customerId}/domains/{domain}/dnssecRecords`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_dnssec_records(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_dnssec_records

Calls `DELETE /v2/customers/{customerId}/domains/{domain}/dnssecRecords`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_dnssec_records(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_put_v2_customers_customer_id_domains_domain_name_servers

Calls `PUT /v2/customers/{customerId}/domains/{domain}/nameServers`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_put_v2_customers_customer_id_domains_domain_name_servers(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_domain_privacy_forwarding

Calls `GET /v2/customers/{customerId}/domains/{domain}/privacy/forwarding`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_domain_privacy_forwarding(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_privacy_forwarding

Calls `PATCH /v2/customers/{customerId}/domains/{domain}/privacy/forwarding`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_privacy_forwarding(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_redeem

Calls `POST /v2/customers/{customerId}/domains/{domain}/redeem`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_redeem(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "123456789",
    "{\\"domain\\":\\"example.com\\"}"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_renew

Calls `POST /v2/customers/{customerId}/domains/{domain}/renew`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_renew(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer

Calls `POST /v2/customers/{customerId}/domains/{domain}/transfer`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_domain_transfer

Calls `GET /v2/customers/{customerId}/domains/{domain}/transfer`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_domain_transfer(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_validate

Calls `POST /v2/customers/{customerId}/domains/{domain}/transfer/validate`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_validate(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_accept

Calls `POST /v2/customers/{customerId}/domains/{domain}/transferInAccept`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_accept(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_cancel

Calls `POST /v2/customers/{customerId}/domains/{domain}/transferInCancel`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_cancel(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_restart

Calls `POST /v2/customers/{customerId}/domains/{domain}/transferInRestart`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_restart(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_retry

Calls `POST /v2/customers/{customerId}/domains/{domain}/transferInRetry`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_retry(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out

Calls `POST /v2/customers/{customerId}/domains/{domain}/transferOut`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out_accept

Calls `POST /v2/customers/{customerId}/domains/{domain}/transferOutAccept`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out_accept(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out_reject

Calls `POST /v2/customers/{customerId}/domains/{domain}/transferOutReject`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out_reject(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "123456789",
    "example.com"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_domains_forwards_delete

Calls `DELETE /v2/customers/{customerId}/domains/forwards/{fqdn}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_domains_forwards_delete(
    godaddy_client_domains(client),
    "example.com",
    "example.com"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_domains_forwards_get

Calls `GET /v2/customers/{customerId}/domains/forwards/{fqdn}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_domains_forwards_get(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "1"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_domains_forwards_put

Calls `PUT /v2/customers/{customerId}/domains/forwards/{fqdn}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_domains_forwards_put(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "{\\"domain\\":\\"example.com\\"}"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_domains_forwards_post

Calls `POST /v2/customers/{customerId}/domains/forwards/{fqdn}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_domains_forwards_post(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "{\\"domain\\":\\"example.com\\"}"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_domain_actions

Calls `GET /v2/customers/{customerId}/domains/{domain}/actions`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_domain_actions(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_actions_type

Calls `DELETE /v2/customers/{customerId}/domains/{domain}/actions/{type}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_actions_type(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_domain_actions_type

Calls `GET /v2/customers/{customerId}/domains/{domain}/actions/{type}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_domain_actions_type(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_notifications

Calls `GET /v2/customers/{customerId}/domains/notifications`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_notifications(
    godaddy_client_domains(client),
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_notifications_opt_in

Calls `GET /v2/customers/{customerId}/domains/notifications/optIn`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_notifications_opt_in(
    godaddy_client_domains(client),
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_put_v2_customers_customer_id_domains_notifications_opt_in

Calls `PUT /v2/customers/{customerId}/domains/notifications/optIn`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_put_v2_customers_customer_id_domains_notifications_opt_in(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_notifications_schemas_type

Calls `GET /v2/customers/{customerId}/domains/notifications/schemas/{type}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_notifications_schemas_type(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_notifications_notification_id_acknowledge

Calls `POST /v2/customers/{customerId}/domains/notifications/{notificationId}/acknowledge`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_notifications_notification_id_acknowledge(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_register

Calls `POST /v2/customers/{customerId}/domains/register`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_register(
    godaddy_client_domains(client),
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_get_v2_customers_customer_id_domains_register_schema_tld

Calls `GET /v2/customers/{customerId}/domains/register/schema/{tld}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_get_v2_customers_customer_id_domains_register_schema_tld(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_register_validate

Calls `POST /v2/customers/{customerId}/domains/register/validate`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_register_validate(
    godaddy_client_domains(client),
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_get_v2_domains_maintenances

Calls `GET /v2/domains/maintenances`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_get_v2_domains_maintenances(
    godaddy_client_domains(client),
    "123456789",
    "example.com",
    "example.com",
    "example.com",
    "1"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_get_v2_domains_maintenances_maintenance_id

Calls `GET /v2/domains/maintenances/{maintenanceId}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_get_v2_domains_maintenances_maintenance_id(
    godaddy_client_domains(client),
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_get_v2_domains_usage_yyyymm

Calls `GET /v2/domains/usage/{yyyymm}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_get_v2_domains_usage_yyyymm(
    godaddy_client_domains(client),
    "example.com",
    "123456789",
    "example.com"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_contacts

Calls `PATCH /v2/customers/{customerId}/domains/{domain}/contacts`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_contacts(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

### godaddy_domains_service_post_v2_customers_customer_id_domains_domain_regenerate_auth_code

Calls `POST /v2/customers/{customerId}/domains/{domain}/regenerateAuthCode`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_domains_service_post_v2_customers_customer_id_domains_domain_regenerate_auth_code(
    godaddy_client_domains(client),
    "example.com",
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "status": "ACTIVE",
  "expires": "2027-03-11T00:00:00Z"
}
```

