# godaddy_abuse_service

Abuse reporting and ticket lookup endpoints for phishing, malware, and related investigations.

## Accessor

```c
godaddy_abuse_service* service = godaddy_client_abuse(client);
```

## Endpoints

### godaddy_abuse_service_get_tickets

Calls `GET /v1/abuse/tickets`.

```c
godaddy_result response = godaddy_abuse_service_get_tickets(godaddy_client_abuse(client), "sample", 1, "sample", "sample", "sample", "sample", 1, 1);
```

```json
{}
```

### godaddy_abuse_service_create_ticket

Calls `POST /v1/abuse/tickets`.

```c
godaddy_result response = godaddy_abuse_service_create_ticket(godaddy_client_abuse(client), "{\"sample\":true}");
```

```json
{}
```

### godaddy_abuse_service_get_ticket_info

Calls `GET /v1/abuse/tickets/{ticketId}`.

```c
godaddy_result response = godaddy_abuse_service_get_ticket_info(godaddy_client_abuse(client), "sample");
```

```json
{}
```

### godaddy_abuse_service_get_tickets_v2

Calls `GET /v2/abuse/tickets`.

```c
godaddy_result response = godaddy_abuse_service_get_tickets_v2(godaddy_client_abuse(client), "sample", 1, "sample", "sample", "sample", "sample", 1, 1);
```

```json
{}
```

### godaddy_abuse_service_create_ticket_v2

Calls `POST /v2/abuse/tickets`.

```c
godaddy_result response = godaddy_abuse_service_create_ticket_v2(godaddy_client_abuse(client), "{\"sample\":true}");
```

```json
{}
```

### godaddy_abuse_service_get_ticket_info_v2

Calls `GET /v2/abuse/tickets/{ticketId}`.

```c
godaddy_result response = godaddy_abuse_service_get_ticket_info_v2(godaddy_client_abuse(client), "sample");
```

```json
{}
```

