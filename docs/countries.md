# godaddy_countries_service

Country and market metadata endpoints used across purchase flows.

## Accessor

```c
godaddy_countries_service* service = godaddy_client_countries(client);
```

## Endpoints

### godaddy_countries_service_get_countries

Calls `GET /v1/countries`.

```c
godaddy_result response = godaddy_countries_service_get_countries(godaddy_client_countries(client), "sample");
```

```json
{}
```

### godaddy_countries_service_get_country

Calls `GET /v1/countries/{countryKey}`.

```c
godaddy_result response = godaddy_countries_service_get_country(godaddy_client_countries(client), "sample", "sample");
```

```json
{}
```

