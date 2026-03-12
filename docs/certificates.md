# Certificates Service

Client accessor: `$client->certificates()`

## Method Index

- [`godaddy_certificates_service_certificate_create`](#godaddy_certificates_service_certificate_create): `godaddy_result`
- [`godaddy_certificates_service_certificate_validate`](#godaddy_certificates_service_certificate_validate): `godaddy_result`
- [`godaddy_certificates_service_certificate_get`](#godaddy_certificates_service_certificate_get): `godaddy_result`
- [`godaddy_certificates_service_certificate_action_retrieve`](#godaddy_certificates_service_certificate_action_retrieve): `godaddy_result`
- [`godaddy_certificates_service_certificate_resend_email`](#godaddy_certificates_service_certificate_resend_email): `godaddy_result`
- [`godaddy_certificates_service_certificate_alternate_email_address`](#godaddy_certificates_service_certificate_alternate_email_address): `godaddy_result`
- [`godaddy_certificates_service_certificate_resend_email_address`](#godaddy_certificates_service_certificate_resend_email_address): `godaddy_result`
- [`godaddy_certificates_service_certificate_email_history`](#godaddy_certificates_service_certificate_email_history): `godaddy_result`
- [`godaddy_certificates_service_certificate_callback_delete`](#godaddy_certificates_service_certificate_callback_delete): `godaddy_result`
- [`godaddy_certificates_service_certificate_callback_get`](#godaddy_certificates_service_certificate_callback_get): `godaddy_result`
- [`godaddy_certificates_service_certificate_callback_replace`](#godaddy_certificates_service_certificate_callback_replace): `godaddy_result`
- [`godaddy_certificates_service_certificate_cancel`](#godaddy_certificates_service_certificate_cancel): `godaddy_result`
- [`godaddy_certificates_service_certificate_download`](#godaddy_certificates_service_certificate_download): `godaddy_result`
- [`godaddy_certificates_service_certificate_reissue`](#godaddy_certificates_service_certificate_reissue): `godaddy_result`
- [`godaddy_certificates_service_certificate_renew`](#godaddy_certificates_service_certificate_renew): `godaddy_result`
- [`godaddy_certificates_service_certificate_revoke`](#godaddy_certificates_service_certificate_revoke): `godaddy_result`
- [`godaddy_certificates_service_certificate_siteseal_get`](#godaddy_certificates_service_certificate_siteseal_get): `godaddy_result`
- [`godaddy_certificates_service_certificate_verifydomaincontrol`](#godaddy_certificates_service_certificate_verifydomaincontrol): `godaddy_result`
- [`godaddy_certificates_service_certificate_get_entitlement`](#godaddy_certificates_service_certificate_get_entitlement): `godaddy_result`
- [`godaddy_certificates_service_certificate_create_v2`](#godaddy_certificates_service_certificate_create_v2): `godaddy_result`
- [`godaddy_certificates_service_certificate_download_entitlement`](#godaddy_certificates_service_certificate_download_entitlement): `godaddy_result`
- [`godaddy_certificates_service_get_customer_certificates_by_customer_id`](#godaddy_certificates_service_get_customer_certificates_by_customer_id): `godaddy_result`
- [`godaddy_certificates_service_get_certificate_detail_by_cert_identifier`](#godaddy_certificates_service_get_certificate_detail_by_cert_identifier): `godaddy_result`
- [`godaddy_certificates_service_get_domain_information_by_certificate_id`](#godaddy_certificates_service_get_domain_information_by_certificate_id): `godaddy_result`
- [`godaddy_certificates_service_get_domain_details_by_domain`](#godaddy_certificates_service_get_domain_details_by_domain): `godaddy_result`
- [`godaddy_certificates_service_get_acme_external_account_binding`](#godaddy_certificates_service_get_acme_external_account_binding): `godaddy_result`
- [`godaddy_certificates_service_retrieve_ssl_by_domain_reseller`](#godaddy_certificates_service_retrieve_ssl_by_domain_reseller): `godaddy_result`
- [`godaddy_certificates_service_retrieve_ssl_by_domain_subscription_reseller`](#godaddy_certificates_service_retrieve_ssl_by_domain_subscription_reseller): `godaddy_result`

## Methods

### godaddy_certificates_service_certificate_create

Calls `POST /v1/certificates`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_create(
    godaddy_client_certificates(client),
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_validate

Calls `POST /v1/certificates/validate`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_validate(
    godaddy_client_certificates(client),
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_get

Calls `GET /v1/certificates/{certificateId}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_get(
    godaddy_client_certificates(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_action_retrieve

Calls `GET /v1/certificates/{certificateId}/actions`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_action_retrieve(
    godaddy_client_certificates(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_resend_email

Calls `POST /v1/certificates/{certificateId}/email/{emailId}/resend`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_resend_email(
    godaddy_client_certificates(client),
    "example.com",
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_alternate_email_address

Calls `POST /v1/certificates/{certificateId}/email/resend/{emailAddress}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_alternate_email_address(
    godaddy_client_certificates(client),
    "example.com",
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_resend_email_address

Calls `POST /v1/certificates/{certificateId}/email/{emailId}/resend/{emailAddress}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_resend_email_address(
    godaddy_client_certificates(client),
    "example.com",
    "example.com",
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_email_history

Calls `GET /v1/certificates/{certificateId}/email/history`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_email_history(
    godaddy_client_certificates(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_callback_delete

Calls `DELETE /v1/certificates/{certificateId}/callback`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_callback_delete(
    godaddy_client_certificates(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_callback_get

Calls `GET /v1/certificates/{certificateId}/callback`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_callback_get(
    godaddy_client_certificates(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_callback_replace

Calls `PUT /v1/certificates/{certificateId}/callback`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_callback_replace(
    godaddy_client_certificates(client),
    "example.com",
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_cancel

Calls `POST /v1/certificates/{certificateId}/cancel`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_cancel(
    godaddy_client_certificates(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_download

Calls `GET /v1/certificates/{certificateId}/download`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_download(
    godaddy_client_certificates(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_reissue

Calls `POST /v1/certificates/{certificateId}/reissue`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_reissue(
    godaddy_client_certificates(client),
    "example.com",
    "{\\"domain\\":\\"example.com\\"}"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_renew

Calls `POST /v1/certificates/{certificateId}/renew`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_renew(
    godaddy_client_certificates(client),
    "example.com",
    "{\\"domain\\":\\"example.com\\"}"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_revoke

Calls `POST /v1/certificates/{certificateId}/revoke`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_revoke(
    godaddy_client_certificates(client),
    "example.com",
    "{\\"domain\\":\\"example.com\\"}"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_siteseal_get

Calls `GET /v1/certificates/{certificateId}/siteSeal`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_siteseal_get(
    godaddy_client_certificates(client),
    "example.com",
    "example.com",
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_verifydomaincontrol

Calls `POST /v1/certificates/{certificateId}/verifyDomainControl`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_verifydomaincontrol(
    godaddy_client_certificates(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_get_entitlement

Calls `GET /v2/certificates`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_get_entitlement(
    godaddy_client_certificates(client),
    "example.com",
    "1"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_create_v2

Calls `POST /v2/certificates`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_create_v2(
    godaddy_client_certificates(client),
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_certificate_download_entitlement

Calls `GET /v2/certificates/download`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_certificate_download_entitlement(
    godaddy_client_certificates(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_get_customer_certificates_by_customer_id

Calls `GET /v2/customers/{customerId}/certificates`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_get_customer_certificates_by_customer_id(
    godaddy_client_certificates(client),
    "example.com",
    "1",
    "1"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_get_certificate_detail_by_cert_identifier

Calls `GET /v2/customers/{customerId}/certificates/{certificateId}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_get_certificate_detail_by_cert_identifier(
    godaddy_client_certificates(client),
    "example.com",
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_get_domain_information_by_certificate_id

Calls `GET /v2/customers/{customerId}/certificates/{certificateId}/domainVerifications`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_get_domain_information_by_certificate_id(
    godaddy_client_certificates(client),
    "example.com",
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_get_domain_details_by_domain

Calls `GET /v2/customers/{customerId}/certificates/{certificateId}/domainVerifications/{domain}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_get_domain_details_by_domain(
    godaddy_client_certificates(client),
    "example.com",
    "example.com",
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_get_acme_external_account_binding

Calls `GET /v2/customers/{customerId}/certificates/acme/externalAccountBinding`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_get_acme_external_account_binding(
    godaddy_client_certificates(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_retrieve_ssl_by_domain_reseller

Calls `GET /v2/certificates/subscriptions/search`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_retrieve_ssl_by_domain_reseller(
    godaddy_client_certificates(client),
    "1",
    1,
    "example.com",
    "example.com",
    "example.com",
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

### godaddy_certificates_service_retrieve_ssl_by_domain_subscription_reseller

Calls `GET /v2/certificates/subscription/{guid}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_certificates_service_retrieve_ssl_by_domain_subscription_reseller(
    godaddy_client_certificates(client),
    "example.com",
    "1",
    1,
    "example.com",
    "example.com",
    "example.com",
    "example.com"
);
```

Response JSON example:

```json
{
  "certificateId": "crt_12345",
  "commonName": "www.example.com",
  "status": "ISSUED"
}
```

