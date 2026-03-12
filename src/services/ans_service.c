#include "godaddy/services/ans_service.h"

void godaddy_ans_service_init(godaddy_ans_service* service, godaddy_api_client* client) {
    service->base.client = client;
    service->base.base_url = GODADDY_SANDBOX_BASE_URL;
    service->base.service_key = "ans";
}

godaddy_result godaddy_ans_service_search_ans_name(godaddy_ans_service* service, const char* agent_display_name, const char* version, const char* agent_host, const char* protocol, const char* limit, const char* offset) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"agentDisplayName", agent_display_name}, {"version", version}, {"agentHost", agent_host}, {"protocol", protocol}, {"limit", limit}, {"offset", offset} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/agents",
        NULL, 0,
        query_params, 6,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_ans_service_register_agent(godaddy_ans_service* service, const char* body) {
    const godaddy_param* path_params = NULL;
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/agents/register",
        NULL, 0,
        NULL, 0,
        NULL, 0,
        body
    );
}

godaddy_result godaddy_ans_service_resolve_ans_name(godaddy_ans_service* service, const char* body) {
    const godaddy_param* path_params = NULL;
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/agents/resolution",
        NULL, 0,
        NULL, 0,
        NULL, 0,
        body
    );
}

godaddy_result godaddy_ans_service_get_agent(godaddy_ans_service* service, const char* agent_id) {
    const godaddy_param path_params[] = { {"agentId", agent_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/agents/{agentId}",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_ans_service_validate_registration(godaddy_ans_service* service, const char* agent_id) {
    const godaddy_param path_params[] = { {"agentId", agent_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/agents/{agentId}/verify-acme",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_ans_service_verify_dns_records(godaddy_ans_service* service, const char* agent_id) {
    const godaddy_param path_params[] = { {"agentId", agent_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/agents/{agentId}/verify-dns",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_ans_service_get_agent_identity_certificate_by_agent_id(godaddy_ans_service* service, const char* agent_id) {
    const godaddy_param path_params[] = { {"agentId", agent_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/agents/{agentId}/certificates/identity",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_ans_service_submit_agent_identity_csr_by_agent_id(godaddy_ans_service* service, const char* agent_id, const char* body) {
    const godaddy_param path_params[] = { {"agentId", agent_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/agents/{agentId}/certificates/identity",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        body
    );
}

godaddy_result godaddy_ans_service_get_agent_server_certificate_by_agent_id(godaddy_ans_service* service, const char* agent_id) {
    const godaddy_param path_params[] = { {"agentId", agent_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/agents/{agentId}/certificates/server",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_ans_service_submit_agent_server_csr_by_agent_id(godaddy_ans_service* service, const char* agent_id, const char* body) {
    const godaddy_param path_params[] = { {"agentId", agent_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/agents/{agentId}/certificates/server",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        body
    );
}

godaddy_result godaddy_ans_service_get_agent_csr_status_by_agent_id(godaddy_ans_service* service, const char* agent_id, const char* csr_id) {
    const godaddy_param path_params[] = { {"agentId", agent_id}, {"csrId", csr_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/agents/{agentId}/csrs/{csrId}/status",
        path_params, 2,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_ans_service_get_agent_events(godaddy_ans_service* service, const char* x_request_id, const char* provider_id, const char* last_log_id, const char* limit) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"providerId", provider_id}, {"lastLogId", last_log_id}, {"limit", limit} };
    const godaddy_param headers[] = { {"X-Request-Id", x_request_id} };
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/agents/events",
        NULL, 0,
        query_params, 3,
        headers, 1,
        NULL
    );
}

