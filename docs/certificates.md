# godaddy_certificates_service

SSL certificate purchase, validation, lifecycle, and revocation endpoints.

## Accessor

```c
godaddy_certificates_service* service = godaddy_client_certificates(client);
```

## Endpoints

### godaddy_certificates_service_certificate_create

Calls `POST /v1/certificates`.

```c
godaddy_result response = godaddy_certificates_service_certificate_create(godaddy_client_certificates(client), "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_certificates_service_certificate_validate

Calls `POST /v1/certificates/validate`.

```c
godaddy_result response = godaddy_certificates_service_certificate_validate(godaddy_client_certificates(client), "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_certificates_service_certificate_get

Calls `GET /v1/certificates/{certificateId}`.

```c
godaddy_result response = godaddy_certificates_service_certificate_get(godaddy_client_certificates(client), "sample");
```

```json
{}
```

### godaddy_certificates_service_certificate_action_retrieve

Calls `GET /v1/certificates/{certificateId}/actions`.

```c
godaddy_result response = godaddy_certificates_service_certificate_action_retrieve(godaddy_client_certificates(client), "sample");
```

```json
{}
```

### godaddy_certificates_service_certificate_resend_email

Calls `POST /v1/certificates/{certificateId}/email/{emailId}/resend`.

```c
godaddy_result response = godaddy_certificates_service_certificate_resend_email(godaddy_client_certificates(client), "sample", "sample");
```

```json
{}
```

### godaddy_certificates_service_certificate_alternate_email_address

Calls `POST /v1/certificates/{certificateId}/email/resend/{emailAddress}`.

```c
godaddy_result response = godaddy_certificates_service_certificate_alternate_email_address(godaddy_client_certificates(client), "sample", "sample");
```

```json
{}
```

### godaddy_certificates_service_certificate_resend_email_address

Calls `POST /v1/certificates/{certificateId}/email/{emailId}/resend/{emailAddress}`.

```c
godaddy_result response = godaddy_certificates_service_certificate_resend_email_address(godaddy_client_certificates(client), "sample", "sample", "sample");
```

```json
{}
```

### godaddy_certificates_service_certificate_email_history

Calls `GET /v1/certificates/{certificateId}/email/history`.

```c
godaddy_result response = godaddy_certificates_service_certificate_email_history(godaddy_client_certificates(client), "sample");
```

```json
{}
```

### godaddy_certificates_service_certificate_callback_delete

Calls `DELETE /v1/certificates/{certificateId}/callback`.

```c
godaddy_result response = godaddy_certificates_service_certificate_callback_delete(godaddy_client_certificates(client), "sample");
```

```json
{}
```

### godaddy_certificates_service_certificate_callback_get

Calls `GET /v1/certificates/{certificateId}/callback`.

```c
godaddy_result response = godaddy_certificates_service_certificate_callback_get(godaddy_client_certificates(client), "sample");
```

```json
{}
```

### godaddy_certificates_service_certificate_callback_replace

Calls `PUT /v1/certificates/{certificateId}/callback`.

```c
godaddy_result response = godaddy_certificates_service_certificate_callback_replace(godaddy_client_certificates(client), "sample", "sample");
```

```json
{}
```

### godaddy_certificates_service_certificate_cancel

Calls `POST /v1/certificates/{certificateId}/cancel`.

```c
godaddy_result response = godaddy_certificates_service_certificate_cancel(godaddy_client_certificates(client), "sample");
```

```json
{}
```

### godaddy_certificates_service_certificate_download

Calls `GET /v1/certificates/{certificateId}/download`.

```c
godaddy_result response = godaddy_certificates_service_certificate_download(godaddy_client_certificates(client), "sample");
```

```json
{}
```

### godaddy_certificates_service_certificate_reissue

Calls `POST /v1/certificates/{certificateId}/reissue`.

```c
godaddy_result response = godaddy_certificates_service_certificate_reissue(godaddy_client_certificates(client), "sample", "{\"sample\":true}");
```

```json
{}
```

### godaddy_certificates_service_certificate_renew

Calls `POST /v1/certificates/{certificateId}/renew`.

```c
godaddy_result response = godaddy_certificates_service_certificate_renew(godaddy_client_certificates(client), "sample", "{\"sample\":true}");
```

```json
{}
```

### godaddy_certificates_service_certificate_revoke

Calls `POST /v1/certificates/{certificateId}/revoke`.

```c
godaddy_result response = godaddy_certificates_service_certificate_revoke(godaddy_client_certificates(client), "sample", "{\"sample\":true}");
```

```json
{}
```

### godaddy_certificates_service_certificate_siteseal_get

Calls `GET /v1/certificates/{certificateId}/siteSeal`.

```c
godaddy_result response = godaddy_certificates_service_certificate_siteseal_get(godaddy_client_certificates(client), "sample", "sample", "sample");
```

```json
{}
```

### godaddy_certificates_service_certificate_verifydomaincontrol

Calls `POST /v1/certificates/{certificateId}/verifyDomainControl`.

```c
godaddy_result response = godaddy_certificates_service_certificate_verifydomaincontrol(godaddy_client_certificates(client), "sample");
```

```json
{}
```

### godaddy_certificates_service_certificate_get_entitlement

Calls `GET /v2/certificates`.

```c
godaddy_result response = godaddy_certificates_service_certificate_get_entitlement(godaddy_client_certificates(client), "sample", 1);
```

```json
{}
```

### godaddy_certificates_service_certificate_create_v2

Calls `POST /v2/certificates`.

```c
godaddy_result response = godaddy_certificates_service_certificate_create_v2(godaddy_client_certificates(client), "{\"sample\":true}", "header-value");
```

```json
{}
```

### godaddy_certificates_service_certificate_download_entitlement

Calls `GET /v2/certificates/download`.

```c
godaddy_result response = godaddy_certificates_service_certificate_download_entitlement(godaddy_client_certificates(client), "sample");
```

```json
{}
```

### godaddy_certificates_service_get_customer_certificates_by_customer_id

Calls `GET /v2/customers/{customerId}/certificates`.

```c
godaddy_result response = godaddy_certificates_service_get_customer_certificates_by_customer_id(godaddy_client_certificates(client), "sample", 1, 1);
```

```json
{}
```

### godaddy_certificates_service_get_certificate_detail_by_cert_identifier

Calls `GET /v2/customers/{customerId}/certificates/{certificateId}`.

```c
godaddy_result response = godaddy_certificates_service_get_certificate_detail_by_cert_identifier(godaddy_client_certificates(client), "sample", "sample");
```

```json
{}
```

### godaddy_certificates_service_get_domain_information_by_certificate_id

Calls `GET /v2/customers/{customerId}/certificates/{certificateId}/domainVerifications`.

```c
godaddy_result response = godaddy_certificates_service_get_domain_information_by_certificate_id(godaddy_client_certificates(client), "sample", "sample");
```

```json
{}
```

### godaddy_certificates_service_get_domain_details_by_domain

Calls `GET /v2/customers/{customerId}/certificates/{certificateId}/domainVerifications/{domain}`.

```c
godaddy_result response = godaddy_certificates_service_get_domain_details_by_domain(godaddy_client_certificates(client), "sample", "sample", "sample");
```

```json
{}
```

### godaddy_certificates_service_get_acme_external_account_binding

Calls `GET /v2/customers/{customerId}/certificates/acme/externalAccountBinding`.

```c
godaddy_result response = godaddy_certificates_service_get_acme_external_account_binding(godaddy_client_certificates(client), "sample");
```

```json
{}
```

### godaddy_certificates_service_retrieve_ssl_by_domain_reseller

Calls `GET /v2/certificates/subscriptions/search`.

```c
godaddy_result response = godaddy_certificates_service_retrieve_ssl_by_domain_reseller(godaddy_client_certificates(client), 1, 1, "sample", "sample", "sample", "sample");
```

```json
{}
```

### godaddy_certificates_service_retrieve_ssl_by_domain_subscription_reseller

Calls `GET /v2/certificates/subscription/{guid}`.

```c
godaddy_result response = godaddy_certificates_service_retrieve_ssl_by_domain_subscription_reseller(godaddy_client_certificates(client), "sample", 1, 1, "sample", "sample", "sample", "sample");
```

```json
{}
```

