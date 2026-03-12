# Shoppers Service

Client accessor: `$client->shoppers()`

## Method Index

- [`godaddy_shoppers_service_create_subaccount`](#godaddy_shoppers_service_create_subaccount): `godaddy_result`
- [`godaddy_shoppers_service_get`](#godaddy_shoppers_service_get): `godaddy_result`
- [`godaddy_shoppers_service_update`](#godaddy_shoppers_service_update): `godaddy_result`
- [`godaddy_shoppers_service_delete`](#godaddy_shoppers_service_delete): `godaddy_result`
- [`godaddy_shoppers_service_get_status`](#godaddy_shoppers_service_get_status): `godaddy_result`
- [`godaddy_shoppers_service_change_password`](#godaddy_shoppers_service_change_password): `godaddy_result`

## Methods

### godaddy_shoppers_service_create_subaccount

Calls `POST /v1/shoppers/subaccount`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_shoppers_service_create_subaccount(
    godaddy_client_shoppers(client),
    "{\\"domain\\":\\"example.com\\"}"
);
```

Response JSON example:

```json
{
  "shopperId": "123456789",
  "status": "ACTIVE",
  "nameFirst": "Jane",
  "nameLast": "Doe"
}
```

### godaddy_shoppers_service_get

Calls `GET /v1/shoppers/{shopperId}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_shoppers_service_get(
    godaddy_client_shoppers(client),
    "{\\"domain\\":\\"example.com\\"}",
    "example.com"
);
```

Response JSON example:

```json
{
  "shopperId": "123456789",
  "status": "ACTIVE",
  "nameFirst": "Jane",
  "nameLast": "Doe"
}
```

### godaddy_shoppers_service_update

Calls `POST /v1/shoppers/{shopperId}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_shoppers_service_update(
    godaddy_client_shoppers(client),
    "{\\"domain\\":\\"example.com\\"}",
    "{\\"domain\\":\\"example.com\\"}"
);
```

Response JSON example:

```json
{
  "shopperId": "123456789",
  "status": "ACTIVE",
  "nameFirst": "Jane",
  "nameLast": "Doe"
}
```

### godaddy_shoppers_service_delete

Calls `DELETE /v1/shoppers/{shopperId}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_shoppers_service_delete(
    godaddy_client_shoppers(client),
    "{\\"domain\\":\\"example.com\\"}",
    "example.com"
);
```

Response JSON example:

```json
{
  "shopperId": "123456789",
  "status": "ACTIVE",
  "nameFirst": "Jane",
  "nameLast": "Doe"
}
```

### godaddy_shoppers_service_get_status

Calls `GET /v1/shoppers/{shopperId}/status`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_shoppers_service_get_status(
    godaddy_client_shoppers(client),
    "{\\"domain\\":\\"example.com\\"}",
    "example.com"
);
```

Response JSON example:

```json
{
  "shopperId": "123456789",
  "status": "ACTIVE",
  "nameFirst": "Jane",
  "nameLast": "Doe"
}
```

### godaddy_shoppers_service_change_password

Calls `PUT /v1/shoppers/{shopperId}/factors/password`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_shoppers_service_change_password(
    godaddy_client_shoppers(client),
    "{\\"domain\\":\\"example.com\\"}",
    "{\\"domain\\":\\"example.com\\"}"
);
```

Response JSON example:

```json
{
  "shopperId": "123456789",
  "status": "ACTIVE",
  "nameFirst": "Jane",
  "nameLast": "Doe"
}
```

