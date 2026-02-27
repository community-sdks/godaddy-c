#ifndef GODADDY_ANS_SERVICE_H
#define GODADDY_ANS_SERVICE_H

#include "godaddy/service_base.h"

typedef struct {
    godaddy_service_base base;
} godaddy_ans_service;

void godaddy_ans_service_init(godaddy_ans_service* service, godaddy_api_client* client);
godaddy_result godaddy_ans_service_search_ans_name(godaddy_ans_service* service, const char* agent_display_name, const char* version, const char* agent_host, const char* protocol, const char* limit, const char* offset);
godaddy_result godaddy_ans_service_register_agent(godaddy_ans_service* service, const char* body);
godaddy_result godaddy_ans_service_resolve_ans_name(godaddy_ans_service* service, const char* body);
godaddy_result godaddy_ans_service_get_agent(godaddy_ans_service* service, const char* agent_id);
godaddy_result godaddy_ans_service_validate_registration(godaddy_ans_service* service, const char* agent_id);
godaddy_result godaddy_ans_service_verify_dns_records(godaddy_ans_service* service, const char* agent_id);
godaddy_result godaddy_ans_service_get_agent_identity_certificate_by_agent_id(godaddy_ans_service* service, const char* agent_id);
godaddy_result godaddy_ans_service_submit_agent_identity_csr_by_agent_id(godaddy_ans_service* service, const char* agent_id, const char* body);
godaddy_result godaddy_ans_service_get_agent_server_certificate_by_agent_id(godaddy_ans_service* service, const char* agent_id);
godaddy_result godaddy_ans_service_submit_agent_server_csr_by_agent_id(godaddy_ans_service* service, const char* agent_id, const char* body);
godaddy_result godaddy_ans_service_get_agent_csr_status_by_agent_id(godaddy_ans_service* service, const char* agent_id, const char* csr_id);
godaddy_result godaddy_ans_service_get_agent_events(godaddy_ans_service* service, const char* x_request_id, const char* provider_id, const char* last_log_id, const char* limit);

#endif
