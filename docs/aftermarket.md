# Aftermarket Service

Client accessor: `$client->aftermarket()`

## Method Index

- [`godaddy_aftermarket_service_get_listings`](#godaddy_aftermarket_service_get_listings): `godaddy_result`
- [`godaddy_aftermarket_service_delete_listings`](#godaddy_aftermarket_service_delete_listings): `godaddy_result`
- [`godaddy_aftermarket_service_add_expiry_listings`](#godaddy_aftermarket_service_add_expiry_listings): `godaddy_result`

## Methods

### godaddy_aftermarket_service_get_listings

Calls `GET /v1/customers/{customerId}/auctions/listings`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_aftermarket_service_get_listings(
    godaddy_client_aftermarket(client),
    "example.com",
    "example.com",
    "example.com",
    "example.com",
    "example.com",
    "1",
    "1"
);
```

Response JSON example:

```json
{
  "listingId": 123456,
  "domain": "exampledomain.com",
  "price": 1999,
  "currency": "USD"
}
```

### godaddy_aftermarket_service_delete_listings

Calls `DELETE /v1/aftermarket/listings`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_aftermarket_service_delete_listings(
    godaddy_client_aftermarket(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "listingId": 123456,
  "domain": "exampledomain.com",
  "price": 1999,
  "currency": "USD"
}
```

### godaddy_aftermarket_service_add_expiry_listings

Calls `POST /v1/aftermarket/listings/expiry`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_aftermarket_service_add_expiry_listings(
    godaddy_client_aftermarket(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "listingId": 123456,
  "domain": "exampledomain.com",
  "price": 1999,
  "currency": "USD"
}
```

