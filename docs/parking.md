# godaddy_parking_service

Domain parking optimization and template management endpoints.

## Accessor

```c
godaddy_parking_service* service = godaddy_client_parking(client);
```

## Endpoints

### godaddy_parking_service_get_metrics

Calls `GET /v1/customers/{customerId}/parking/metrics`.

```c
godaddy_result response = godaddy_parking_service_get_metrics(godaddy_client_parking(client), "sample", "sample", "sample", 1, 1, "header-value");
```

```json
{}
```

### godaddy_parking_service_get_metrics_by_domain

Calls `GET /v1/customers/{customerId}/parking/metricsByDomain`.

```c
godaddy_result response = godaddy_parking_service_get_metrics_by_domain(godaddy_client_parking(client), "sample", "sample", "sample", "sample", "sample", "sample", 1, 1, "header-value");
```

```json
{}
```

