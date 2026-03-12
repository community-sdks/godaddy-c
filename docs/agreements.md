# Agreements Service

Client accessor: `$client->agreements()`

## Method Index

- [`godaddy_agreements_service_get`](#godaddy_agreements_service_get): `godaddy_result`

## Methods

### godaddy_agreements_service_get

Calls `GET /v1/agreements`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_agreements_service_get(
    godaddy_client_agreements(client),
    "example.com",
    "123456789",
    "123456789"
);
```

Response JSON example:

```json
{
  "agreements": [
    {
      "agreementKey": "DNRA",
      "title": "Domain Name Registration Agreement"
    }
  ]
}
```

