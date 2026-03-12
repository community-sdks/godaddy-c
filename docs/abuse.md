# Abuse Service

Client accessor: `$client->abuse()`

## Method Index

- [`godaddy_abuse_service_get_tickets`](#godaddy_abuse_service_get_tickets): `godaddy_result`
- [`godaddy_abuse_service_create_ticket`](#godaddy_abuse_service_create_ticket): `godaddy_result`
- [`godaddy_abuse_service_get_ticket_info`](#godaddy_abuse_service_get_ticket_info): `godaddy_result`
- [`godaddy_abuse_service_get_tickets_v2`](#godaddy_abuse_service_get_tickets_v2): `godaddy_result`
- [`godaddy_abuse_service_create_ticket_v2`](#godaddy_abuse_service_create_ticket_v2): `godaddy_result`
- [`godaddy_abuse_service_get_ticket_info_v2`](#godaddy_abuse_service_get_ticket_info_v2): `godaddy_result`

## Methods

### godaddy_abuse_service_get_tickets

Calls `GET /v1/abuse/tickets`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_abuse_service_get_tickets(
    godaddy_client_abuse(client),
    "example.com",
    "1",
    "example.com",
    "example.com",
    "example.com",
    "example.com",
    "1",
    "1"
);
```

Response JSON example:

```json
{
  "ticketId": "TCK-100001",
  "type": "phishing",
  "target": "example.com",
  "closed": false
}
```

### godaddy_abuse_service_create_ticket

Calls `POST /v1/abuse/tickets`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_abuse_service_create_ticket(
    godaddy_client_abuse(client),
    "{\\"domain\\":\\"example.com\\"}"
);
```

Response JSON example:

```json
{
  "ticketId": "TCK-100001",
  "type": "phishing",
  "target": "example.com",
  "closed": false
}
```

### godaddy_abuse_service_get_ticket_info

Calls `GET /v1/abuse/tickets/{ticketId}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_abuse_service_get_ticket_info(
    godaddy_client_abuse(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "ticketId": "TCK-100001",
  "type": "phishing",
  "target": "example.com",
  "closed": false
}
```

### godaddy_abuse_service_get_tickets_v2

Calls `GET /v2/abuse/tickets`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_abuse_service_get_tickets_v2(
    godaddy_client_abuse(client),
    "example.com",
    "1",
    "example.com",
    "example.com",
    "example.com",
    "example.com",
    "1",
    "1"
);
```

Response JSON example:

```json
{
  "ticketId": "TCK-100001",
  "type": "phishing",
  "target": "example.com",
  "closed": false
}
```

### godaddy_abuse_service_create_ticket_v2

Calls `POST /v2/abuse/tickets`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_abuse_service_create_ticket_v2(
    godaddy_client_abuse(client),
    "{\\"domain\\":\\"example.com\\"}"
);
```

Response JSON example:

```json
{
  "ticketId": "TCK-100001",
  "type": "phishing",
  "target": "example.com",
  "closed": false
}
```

### godaddy_abuse_service_get_ticket_info_v2

Calls `GET /v2/abuse/tickets/{ticketId}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_abuse_service_get_ticket_info_v2(
    godaddy_client_abuse(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "ticketId": "TCK-100001",
  "type": "phishing",
  "target": "example.com",
  "closed": false
}
```

