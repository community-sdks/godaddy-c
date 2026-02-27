# godaddy_aftermarket_service

Aftermarket listing and sales endpoints for secondary-market domain workflows.

## Accessor

```c
godaddy_aftermarket_service* service = godaddy_client_aftermarket(client);
```

## Endpoints

### godaddy_aftermarket_service_get_listings

Calls `GET /v1/customers/{customerId}/auctions/listings`.

```c
godaddy_result response = godaddy_aftermarket_service_get_listings(godaddy_client_aftermarket(client), "sample", "sample", "sample", "sample", "sample", 1, 1);
```

```json
{}
```

### godaddy_aftermarket_service_delete_listings

Calls `DELETE /v1/aftermarket/listings`.

```c
godaddy_result response = godaddy_aftermarket_service_delete_listings(godaddy_client_aftermarket(client), "sample");
```

```json
{}
```

### godaddy_aftermarket_service_add_expiry_listings

Calls `POST /v1/aftermarket/listings/expiry`.

```c
godaddy_result response = godaddy_aftermarket_service_add_expiry_listings(godaddy_client_aftermarket(client), "sample");
```

```json
{}
```

