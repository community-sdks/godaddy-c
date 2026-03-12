# Countries Service

Client accessor: `$client->countries()`

## Method Index

- [`godaddy_countries_service_get_countries`](#godaddy_countries_service_get_countries): `godaddy_result`
- [`godaddy_countries_service_get_country`](#godaddy_countries_service_get_country): `godaddy_result`

## Methods

### godaddy_countries_service_get_countries

Calls `GET /v1/countries`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_countries_service_get_countries(
    godaddy_client_countries(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "countryKey": "US",
  "name": "United States"
}
```

### godaddy_countries_service_get_country

Calls `GET /v1/countries/{countryKey}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_countries_service_get_country(
    godaddy_client_countries(client),
    "example.com",
    "example.com"
);
```

Response JSON example:

```json
{
  "countryKey": "US",
  "name": "United States"
}
```

