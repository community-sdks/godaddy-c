# godaddy_agreements_service

Agreement retrieval endpoints for legal terms and consent workflows.

## Accessor

```c
godaddy_agreements_service* service = godaddy_client_agreements(client);
```

## Endpoints

### godaddy_agreements_service_get

Calls `GET /v1/agreements`.

```c
godaddy_result response = godaddy_agreements_service_get(godaddy_client_agreements(client), "sample", "header-value", "header-value");
```

```json
{}
```

