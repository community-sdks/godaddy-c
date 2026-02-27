# godaddy_shoppers_service

Shopper profile, account, and delegated access endpoints.

## Accessor

```c
godaddy_shoppers_service* service = godaddy_client_shoppers(client);
```

## Endpoints

### godaddy_shoppers_service_create_subaccount

Calls `POST /v1/shoppers/subaccount`.

```c
godaddy_result response = godaddy_shoppers_service_create_subaccount(godaddy_client_shoppers(client), "{\"sample\":true}");
```

```json
{}
```

### godaddy_shoppers_service_get

Calls `GET /v1/shoppers/{shopperId}`.

```c
godaddy_result response = godaddy_shoppers_service_get(godaddy_client_shoppers(client), "{\"sample\":true}", "sample");
```

```json
{}
```

### godaddy_shoppers_service_update

Calls `POST /v1/shoppers/{shopperId}`.

```c
godaddy_result response = godaddy_shoppers_service_update(godaddy_client_shoppers(client), "{\"sample\":true}", "{\"sample\":true}");
```

```json
{}
```

### godaddy_shoppers_service_delete

Calls `DELETE /v1/shoppers/{shopperId}`.

```c
godaddy_result response = godaddy_shoppers_service_delete(godaddy_client_shoppers(client), "{\"sample\":true}", "sample");
```

```json
{}
```

### godaddy_shoppers_service_get_status

Calls `GET /v1/shoppers/{shopperId}/status`.

```c
godaddy_result response = godaddy_shoppers_service_get_status(godaddy_client_shoppers(client), "{\"sample\":true}", "sample");
```

```json
{}
```

### godaddy_shoppers_service_change_password

Calls `PUT /v1/shoppers/{shopperId}/factors/password`.

```c
godaddy_result response = godaddy_shoppers_service_change_password(godaddy_client_shoppers(client), "{\"sample\":true}", "{\"sample\":true}");
```

```json
{}
```

