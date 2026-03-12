# Parking Service

Client accessor: `$client->parking()`

## Method Index

- [`godaddy_parking_service_get_metrics`](#godaddy_parking_service_get_metrics): `godaddy_result`
- [`godaddy_parking_service_get_metrics_by_domain`](#godaddy_parking_service_get_metrics_by_domain): `godaddy_result`

## Methods

### godaddy_parking_service_get_metrics

Calls `GET /v1/customers/{customerId}/parking/metrics`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_parking_service_get_metrics(
    godaddy_client_parking(client),
    "example.com",
    "example.com",
    "example.com",
    "1",
    1,
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "clicks": 42,
  "revenue": 12.34
}
```

### godaddy_parking_service_get_metrics_by_domain

Calls `GET /v1/customers/{customerId}/parking/metricsByDomain`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_parking_service_get_metrics_by_domain(
    godaddy_client_parking(client),
    "example.com",
    "example.com",
    "example.com",
    "example.com",
    "example.com",
    "example.com",
    "1",
    1,
    "123456789"
);
```

Response JSON example:

```json
{
  "domain": "example.com",
  "clicks": 42,
  "revenue": 12.34
}
```

