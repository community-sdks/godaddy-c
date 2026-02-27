# godaddy_subscriptions_service

Subscription listing and management endpoints for recurring products.

## Accessor

```c
godaddy_subscriptions_service* service = godaddy_client_subscriptions(client);
```

## Endpoints

### godaddy_subscriptions_service_list

Calls `GET /v1/subscriptions`.

```c
godaddy_result response = godaddy_subscriptions_service_list(godaddy_client_subscriptions(client), "header-value", "header-value", "header-value", "sample", "sample", 1, 1, "sample");
```

```json
{}
```

### godaddy_subscriptions_service_product_groups

Calls `GET /v1/subscriptions/productGroups`.

```c
godaddy_result response = godaddy_subscriptions_service_product_groups(godaddy_client_subscriptions(client), "header-value", "header-value");
```

```json
{}
```

### godaddy_subscriptions_service_cancel

Calls `DELETE /v1/subscriptions/{subscriptionId}`.

```c
godaddy_result response = godaddy_subscriptions_service_cancel(godaddy_client_subscriptions(client), "{\"sample\":true}", "header-value", "header-value");
```

```json
{}
```

### godaddy_subscriptions_service_get

Calls `GET /v1/subscriptions/{subscriptionId}`.

```c
godaddy_result response = godaddy_subscriptions_service_get(godaddy_client_subscriptions(client), "{\"sample\":true}", "header-value", "header-value");
```

```json
{}
```

### godaddy_subscriptions_service_update

Calls `PATCH /v1/subscriptions/{subscriptionId}`.

```c
godaddy_result response = godaddy_subscriptions_service_update(godaddy_client_subscriptions(client), "{\"sample\":true}", "header-value", "{\"sample\":true}", "header-value");
```

```json
{}
```

