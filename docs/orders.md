# godaddy_orders_service

Order lookup endpoints for commerce and fulfillment status.

## Accessor

```c
godaddy_orders_service* service = godaddy_client_orders(client);
```

## Endpoints

### godaddy_orders_service_list

Calls `GET /v1/orders`.

```c
godaddy_result response = godaddy_orders_service_list(godaddy_client_orders(client), "header-value", "sample", "sample", "sample", "sample", "sample", "sample", 1, 1, "sample", "header-value");
```

```json
{}
```

### godaddy_orders_service_get

Calls `GET /v1/orders/{orderId}`.

```c
godaddy_result response = godaddy_orders_service_get(godaddy_client_orders(client), "sample", "header-value", "header-value", "header-value");
```

```json
{}
```

