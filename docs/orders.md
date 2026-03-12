# Orders Service

Client accessor: `$client->orders()`

## Method Index

- [`godaddy_orders_service_list`](#godaddy_orders_service_list): `godaddy_result`
- [`godaddy_orders_service_get`](#godaddy_orders_service_get): `godaddy_result`

## Methods

### godaddy_orders_service_list

Calls `GET /v1/orders`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_orders_service_list(
    godaddy_client_orders(client),
    "123456789",
    "example.com",
    "example.com",
    "example.com",
    "example.com",
    "example.com",
    "example.com",
    "1",
    1,
    "example.com",
    "123456789"
);
```

Response JSON example:

```json
{
  "orderId": "1234567890",
  "status": "PENDING"
}
```

### godaddy_orders_service_get

Calls `GET /v1/orders/{orderId}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_orders_service_get(
    godaddy_client_orders(client),
    "example.com",
    "123456789",
    "123456789",
    "123456789"
);
```

Response JSON example:

```json
{
  "orderId": "1234567890",
  "status": "PENDING"
}
```

