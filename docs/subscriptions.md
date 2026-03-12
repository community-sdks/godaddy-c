# Subscriptions Service

Client accessor: `$client->subscriptions()`

## Method Index

- [`godaddy_subscriptions_service_list`](#godaddy_subscriptions_service_list): `godaddy_result`
- [`godaddy_subscriptions_service_product_groups`](#godaddy_subscriptions_service_product_groups): `godaddy_result`
- [`godaddy_subscriptions_service_cancel`](#godaddy_subscriptions_service_cancel): `godaddy_result`
- [`godaddy_subscriptions_service_get`](#godaddy_subscriptions_service_get): `godaddy_result`
- [`godaddy_subscriptions_service_update`](#godaddy_subscriptions_service_update): `godaddy_result`

## Methods

### godaddy_subscriptions_service_list

Calls `GET /v1/subscriptions`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_subscriptions_service_list(
    godaddy_client_subscriptions(client),
    "123456789",
    "123456789",
    "123456789",
    "example.com",
    "example.com",
    "1",
    1,
    "example.com"
);
```

Response JSON example:

```json
{
  "subscriptionId": "sub_12345",
  "productGroupKey": "domains",
  "status": "ACTIVE"
}
```

### godaddy_subscriptions_service_product_groups

Calls `GET /v1/subscriptions/productGroups`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_subscriptions_service_product_groups(
    godaddy_client_subscriptions(client),
    "123456789",
    "123456789"
);
```

Response JSON example:

```json
{
  "subscriptionId": "sub_12345",
  "productGroupKey": "domains",
  "status": "ACTIVE"
}
```

### godaddy_subscriptions_service_cancel

Calls `DELETE /v1/subscriptions/{subscriptionId}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_subscriptions_service_cancel(
    godaddy_client_subscriptions(client),
    "{\\"domain\\":\\"example.com\\"}",
    "123456789",
    "123456789"
);
```

Response JSON example:

```json
{
  "subscriptionId": "sub_12345",
  "productGroupKey": "domains",
  "status": "ACTIVE"
}
```

### godaddy_subscriptions_service_get

Calls `GET /v1/subscriptions/{subscriptionId}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_subscriptions_service_get(
    godaddy_client_subscriptions(client),
    "{\\"domain\\":\\"example.com\\"}",
    "123456789",
    "123456789"
);
```

Response JSON example:

```json
{
  "subscriptionId": "sub_12345",
  "productGroupKey": "domains",
  "status": "ACTIVE"
}
```

### godaddy_subscriptions_service_update

Calls `PATCH /v1/subscriptions/{subscriptionId}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_subscriptions_service_update(
    godaddy_client_subscriptions(client),
    "{\\"domain\\":\\"example.com\\"}",
    "123456789",
    "{\\"domain\\":\\"example.com\\"}",
    "123456789"
);
```

Response JSON example:

```json
{
  "subscriptionId": "sub_12345",
  "productGroupKey": "domains",
  "status": "ACTIVE"
}
```

