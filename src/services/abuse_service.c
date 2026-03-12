#include "godaddy/services/abuse_service.h"

void godaddy_abuse_service_init(godaddy_abuse_service* service, godaddy_api_client* client) {
    service->base.client = client;
    service->base.base_url = GODADDY_SANDBOX_BASE_URL;
    service->base.service_key = "abuse";
}

godaddy_result godaddy_abuse_service_get_tickets(godaddy_abuse_service* service, const char* type, const char* closed, const char* source_domain_or_ip, const char* target, const char* created_start, const char* created_end, const char* limit, const char* offset) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"type", type}, {"closed", closed}, {"sourceDomainOrIp", source_domain_or_ip}, {"target", target}, {"createdStart", created_start}, {"createdEnd", created_end}, {"limit", limit}, {"offset", offset} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/abuse/tickets",
        NULL, 0,
        query_params, 8,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_abuse_service_create_ticket(godaddy_abuse_service* service, const char* body) {
    const godaddy_param* path_params = NULL;
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v1/abuse/tickets",
        NULL, 0,
        NULL, 0,
        NULL, 0,
        body
    );
}

godaddy_result godaddy_abuse_service_get_ticket_info(godaddy_abuse_service* service, const char* ticket_id) {
    const godaddy_param path_params[] = { {"ticketId", ticket_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v1/abuse/tickets/{ticketId}",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_abuse_service_get_tickets_v2(godaddy_abuse_service* service, const char* type, const char* closed, const char* source_domain_or_ip, const char* target, const char* created_start, const char* created_end, const char* limit, const char* offset) {
    const godaddy_param* path_params = NULL;
    const godaddy_param query_params[] = { {"type", type}, {"closed", closed}, {"sourceDomainOrIp", source_domain_or_ip}, {"target", target}, {"createdStart", created_start}, {"createdEnd", created_end}, {"limit", limit}, {"offset", offset} };
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/abuse/tickets",
        NULL, 0,
        query_params, 8,
        NULL, 0,
        NULL
    );
}

godaddy_result godaddy_abuse_service_create_ticket_v2(godaddy_abuse_service* service, const char* body) {
    const godaddy_param* path_params = NULL;
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "POST",
        "/v2/abuse/tickets",
        NULL, 0,
        NULL, 0,
        NULL, 0,
        body
    );
}

godaddy_result godaddy_abuse_service_get_ticket_info_v2(godaddy_abuse_service* service, const char* ticket_id) {
    const godaddy_param path_params[] = { {"ticketId", ticket_id} };
    const godaddy_param* query_params = NULL;
    const godaddy_param* headers = NULL;
    return godaddy_service_base_call(
        &service->base,
        "GET",
        "/v2/abuse/tickets/{ticketId}",
        path_params, 1,
        NULL, 0,
        NULL, 0,
        NULL
    );
}

