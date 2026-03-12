# Ans Service

Client accessor: `$client->ans()`

## Method Index

- [`godaddy_ans_service_search_ans_name`](#godaddy_ans_service_search_ans_name): `godaddy_result`
- [`godaddy_ans_service_register_agent`](#godaddy_ans_service_register_agent): `godaddy_result`
- [`godaddy_ans_service_resolve_ans_name`](#godaddy_ans_service_resolve_ans_name): `godaddy_result`
- [`godaddy_ans_service_get_agent`](#godaddy_ans_service_get_agent): `godaddy_result`
- [`godaddy_ans_service_validate_registration`](#godaddy_ans_service_validate_registration): `godaddy_result`
- [`godaddy_ans_service_verify_dns_records`](#godaddy_ans_service_verify_dns_records): `godaddy_result`
- [`godaddy_ans_service_get_agent_identity_certificate_by_agent_id`](#godaddy_ans_service_get_agent_identity_certificate_by_agent_id): `godaddy_result`
- [`godaddy_ans_service_submit_agent_identity_csr_by_agent_id`](#godaddy_ans_service_submit_agent_identity_csr_by_agent_id): `godaddy_result`
- [`godaddy_ans_service_get_agent_server_certificate_by_agent_id`](#godaddy_ans_service_get_agent_server_certificate_by_agent_id): `godaddy_result`
- [`godaddy_ans_service_submit_agent_server_csr_by_agent_id`](#godaddy_ans_service_submit_agent_server_csr_by_agent_id): `godaddy_result`
- [`godaddy_ans_service_get_agent_csr_status_by_agent_id`](#godaddy_ans_service_get_agent_csr_status_by_agent_id): `godaddy_result`
- [`godaddy_ans_service_get_agent_events`](#godaddy_ans_service_get_agent_events): `godaddy_result`

## Methods

### godaddy_ans_service_search_ans_name

Calls `GET /v1/agents`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_ans_service_search_ans_name(
    godaddy_client_ans(client),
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
  "agentId": "agt_12345",
  "status": "ACTIVE",
  "hostname": "ns1.example.net"
}
```

### godaddy_ans_service_register_agent

Calls `POST /v1/agents/register`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_ans_service_register_agent(
    godaddy_client_ans(client),
    "{\\"domain\\":\\"example.com\\"}"
);
```

Response JSON example:

```json
{
  "agentId": "agt_12345",
  "status": "ACTIVE",
  "hostname": "ns1.example.net"
}
```

### godaddy_ans_service_resolve_ans_name

Calls `POST /v1/agents/resolution`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_ans_service_resolve_ans_name(
    godaddy_client_ans(client),
    "{\\"domain\\":\\"example.com\\"}"
);
```

Response JSON example:

```json
{
  "agentId": "agt_12345",
  "status": "ACTIVE",
  "hostname": "ns1.example.net"
}
```

### godaddy_ans_service_get_agent

Calls `GET /v1/agents/{agentId}`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_ans_service_get_agent(
    godaddy_client_ans(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "agentId": "agt_12345",
  "status": "ACTIVE",
  "hostname": "ns1.example.net"
}
```

### godaddy_ans_service_validate_registration

Calls `POST /v1/agents/{agentId}/verify-acme`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_ans_service_validate_registration(
    godaddy_client_ans(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "agentId": "agt_12345",
  "status": "ACTIVE",
  "hostname": "ns1.example.net"
}
```

### godaddy_ans_service_verify_dns_records

Calls `POST /v1/agents/{agentId}/verify-dns`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_ans_service_verify_dns_records(
    godaddy_client_ans(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "agentId": "agt_12345",
  "status": "ACTIVE",
  "hostname": "ns1.example.net"
}
```

### godaddy_ans_service_get_agent_identity_certificate_by_agent_id

Calls `GET /v1/agents/{agentId}/certificates/identity`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_ans_service_get_agent_identity_certificate_by_agent_id(
    godaddy_client_ans(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "agentId": "agt_12345",
  "status": "ACTIVE",
  "hostname": "ns1.example.net"
}
```

### godaddy_ans_service_submit_agent_identity_csr_by_agent_id

Calls `POST /v1/agents/{agentId}/certificates/identity`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_ans_service_submit_agent_identity_csr_by_agent_id(
    godaddy_client_ans(client),
    "example.com",
    "{\\"domain\\":\\"example.com\\"}"
);
```

Response JSON example:

```json
{
  "agentId": "agt_12345",
  "status": "ACTIVE",
  "hostname": "ns1.example.net"
}
```

### godaddy_ans_service_get_agent_server_certificate_by_agent_id

Calls `GET /v1/agents/{agentId}/certificates/server`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_ans_service_get_agent_server_certificate_by_agent_id(
    godaddy_client_ans(client),
    "example.com"
);
```

Response JSON example:

```json
{
  "agentId": "agt_12345",
  "status": "ACTIVE",
  "hostname": "ns1.example.net"
}
```

### godaddy_ans_service_submit_agent_server_csr_by_agent_id

Calls `POST /v1/agents/{agentId}/certificates/server`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_ans_service_submit_agent_server_csr_by_agent_id(
    godaddy_client_ans(client),
    "example.com",
    "{\\"domain\\":\\"example.com\\"}"
);
```

Response JSON example:

```json
{
  "agentId": "agt_12345",
  "status": "ACTIVE",
  "hostname": "ns1.example.net"
}
```

### godaddy_ans_service_get_agent_csr_status_by_agent_id

Calls `GET /v1/agents/{agentId}/csrs/{csrId}/status`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_ans_service_get_agent_csr_status_by_agent_id(
    godaddy_client_ans(client),
    "example.com",
    "example.com"
);
```

Response JSON example:

```json
{
  "agentId": "agt_12345",
  "status": "ACTIVE",
  "hostname": "ns1.example.net"
}
```

### godaddy_ans_service_get_agent_events

Calls `GET /v1/agents/events`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_ans_service_get_agent_events(
    godaddy_client_ans(client),
    "123456789",
    "example.com",
    "example.com",
    "1"
);
```

Response JSON example:

```json
{
  "agentId": "agt_12345",
  "status": "ACTIVE",
  "hostname": "ns1.example.net"
}
```

