#ifndef GODADDY_ABUSE_SERVICE_H
#define GODADDY_ABUSE_SERVICE_H

#include "godaddy/service_base.h"

typedef struct {
    godaddy_service_base base;
} godaddy_abuse_service;

void godaddy_abuse_service_init(godaddy_abuse_service* service, godaddy_api_client* client);
godaddy_result godaddy_abuse_service_get_tickets(godaddy_abuse_service* service, const char* type, const char* closed, const char* source_domain_or_ip, const char* target, const char* created_start, const char* created_end, const char* limit, const char* offset);
godaddy_result godaddy_abuse_service_create_ticket(godaddy_abuse_service* service, const char* body);
godaddy_result godaddy_abuse_service_get_ticket_info(godaddy_abuse_service* service, const char* ticket_id);
godaddy_result godaddy_abuse_service_get_tickets_v2(godaddy_abuse_service* service, const char* type, const char* closed, const char* source_domain_or_ip, const char* target, const char* created_start, const char* created_end, const char* limit, const char* offset);
godaddy_result godaddy_abuse_service_create_ticket_v2(godaddy_abuse_service* service, const char* body);
godaddy_result godaddy_abuse_service_get_ticket_info_v2(godaddy_abuse_service* service, const char* ticket_id);

#endif
