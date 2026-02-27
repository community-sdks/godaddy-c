# godaddy_ans_service

Authoritative DNS record and nameserver management endpoints.

## Accessor

```c
godaddy_ans_service* service = godaddy_client_ans(client);
```

## Endpoints

### godaddy_ans_service_search_ans_name

Calls `GET /v1/agents`.

```c
godaddy_result response = godaddy_ans_service_search_ans_name(godaddy_client_ans(client), "sample", "sample", "sample", "sample", 1, 1);
```

```json
{}
```

### godaddy_ans_service_register_agent

Calls `POST /v1/agents/register`.

```c
godaddy_result response = godaddy_ans_service_register_agent(godaddy_client_ans(client), "{\"sample\":true}");
```

```json
{}
```

### godaddy_ans_service_resolve_ans_name

Calls `POST /v1/agents/resolution`.

```c
godaddy_result response = godaddy_ans_service_resolve_ans_name(godaddy_client_ans(client), "{\"sample\":true}");
```

```json
{}
```

### godaddy_ans_service_get_agent

Calls `GET /v1/agents/{agentId}`.

```c
godaddy_result response = godaddy_ans_service_get_agent(godaddy_client_ans(client), "sample");
```

```json
{}
```

### godaddy_ans_service_validate_registration

Calls `POST /v1/agents/{agentId}/verify-acme`.

```c
godaddy_result response = godaddy_ans_service_validate_registration(godaddy_client_ans(client), "sample");
```

```json
{}
```

### godaddy_ans_service_verify_dns_records

Calls `POST /v1/agents/{agentId}/verify-dns`.

```c
godaddy_result response = godaddy_ans_service_verify_dns_records(godaddy_client_ans(client), "sample");
```

```json
{}
```

### godaddy_ans_service_get_agent_identity_certificate_by_agent_id

Calls `GET /v1/agents/{agentId}/certificates/identity`.

```c
godaddy_result response = godaddy_ans_service_get_agent_identity_certificate_by_agent_id(godaddy_client_ans(client), "sample");
```

```json
{}
```

### godaddy_ans_service_submit_agent_identity_csr_by_agent_id

Calls `POST /v1/agents/{agentId}/certificates/identity`.

```c
godaddy_result response = godaddy_ans_service_submit_agent_identity_csr_by_agent_id(godaddy_client_ans(client), "sample", "{\"sample\":true}");
```

```json
{}
```

### godaddy_ans_service_get_agent_server_certificate_by_agent_id

Calls `GET /v1/agents/{agentId}/certificates/server`.

```c
godaddy_result response = godaddy_ans_service_get_agent_server_certificate_by_agent_id(godaddy_client_ans(client), "sample");
```

```json
{}
```

### godaddy_ans_service_submit_agent_server_csr_by_agent_id

Calls `POST /v1/agents/{agentId}/certificates/server`.

```c
godaddy_result response = godaddy_ans_service_submit_agent_server_csr_by_agent_id(godaddy_client_ans(client), "sample", "{\"sample\":true}");
```

```json
{}
```

### godaddy_ans_service_get_agent_csr_status_by_agent_id

Calls `GET /v1/agents/{agentId}/csrs/{csrId}/status`.

```c
godaddy_result response = godaddy_ans_service_get_agent_csr_status_by_agent_id(godaddy_client_ans(client), "sample", "sample");
```

```json
{}
```

### godaddy_ans_service_get_agent_events

Calls `GET /v1/agents/events`.

```c
godaddy_result response = godaddy_ans_service_get_agent_events(godaddy_client_ans(client), "header-value", "sample", "sample", 1);
```

```json
{}
```

