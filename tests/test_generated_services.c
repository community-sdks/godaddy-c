#include <assert.h>

#include "test_support.h"

void test_generated_services(void) {
    godaddy_mock_transport mock;
    godaddy_mock_transport_init(&mock);
    godaddy_config config = godaddy_default_config();
    config.api_key = "key";
    config.api_secret = "secret";
    config.max_retries = 0;
    godaddy_client* client = godaddy_client_new(&config, &mock.transport);
    size_t before;

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_abuse_service_get_tickets(godaddy_client_abuse(client), "sample", 1, "sample", "sample", "sample", "sample", 1, 1);
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_abuse_service_create_ticket(godaddy_client_abuse(client), "{\"sample\":true}");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_abuse_service_get_ticket_info(godaddy_client_abuse(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_abuse_service_get_tickets_v2(godaddy_client_abuse(client), "sample", 1, "sample", "sample", "sample", "sample", 1, 1);
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_abuse_service_create_ticket_v2(godaddy_client_abuse(client), "{\"sample\":true}");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_abuse_service_get_ticket_info_v2(godaddy_client_abuse(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_aftermarket_service_get_listings(godaddy_client_aftermarket(client), "sample", "sample", "sample", "sample", "sample", 1, 1);
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_aftermarket_service_delete_listings(godaddy_client_aftermarket(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_aftermarket_service_add_expiry_listings(godaddy_client_aftermarket(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_agreements_service_get(godaddy_client_agreements(client), "sample", "header-value", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_ans_service_search_ans_name(godaddy_client_ans(client), "sample", "sample", "sample", "sample", 1, 1);
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_ans_service_register_agent(godaddy_client_ans(client), "{\"sample\":true}");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_ans_service_resolve_ans_name(godaddy_client_ans(client), "{\"sample\":true}");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_ans_service_get_agent(godaddy_client_ans(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_ans_service_validate_registration(godaddy_client_ans(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_ans_service_verify_dns_records(godaddy_client_ans(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_ans_service_get_agent_identity_certificate_by_agent_id(godaddy_client_ans(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_ans_service_submit_agent_identity_csr_by_agent_id(godaddy_client_ans(client), "sample", "{\"sample\":true}");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_ans_service_get_agent_server_certificate_by_agent_id(godaddy_client_ans(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_ans_service_submit_agent_server_csr_by_agent_id(godaddy_client_ans(client), "sample", "{\"sample\":true}");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_ans_service_get_agent_csr_status_by_agent_id(godaddy_client_ans(client), "sample", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_ans_service_get_agent_events(godaddy_client_ans(client), "header-value", "sample", "sample", 1);
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_auctions_service_place_bids(godaddy_client_auctions(client), "sample", "{\"sample\":true}");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_create(godaddy_client_certificates(client), "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_validate(godaddy_client_certificates(client), "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_get(godaddy_client_certificates(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_action_retrieve(godaddy_client_certificates(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_resend_email(godaddy_client_certificates(client), "sample", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_alternate_email_address(godaddy_client_certificates(client), "sample", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_resend_email_address(godaddy_client_certificates(client), "sample", "sample", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_email_history(godaddy_client_certificates(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_callback_delete(godaddy_client_certificates(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_callback_get(godaddy_client_certificates(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_callback_replace(godaddy_client_certificates(client), "sample", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_cancel(godaddy_client_certificates(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_download(godaddy_client_certificates(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_reissue(godaddy_client_certificates(client), "sample", "{\"sample\":true}");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_renew(godaddy_client_certificates(client), "sample", "{\"sample\":true}");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_revoke(godaddy_client_certificates(client), "sample", "{\"sample\":true}");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_siteseal_get(godaddy_client_certificates(client), "sample", "sample", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_verifydomaincontrol(godaddy_client_certificates(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_get_entitlement(godaddy_client_certificates(client), "sample", 1);
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_create_v2(godaddy_client_certificates(client), "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_certificate_download_entitlement(godaddy_client_certificates(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_get_customer_certificates_by_customer_id(godaddy_client_certificates(client), "sample", 1, 1);
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_get_certificate_detail_by_cert_identifier(godaddy_client_certificates(client), "sample", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_get_domain_information_by_certificate_id(godaddy_client_certificates(client), "sample", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_get_domain_details_by_domain(godaddy_client_certificates(client), "sample", "sample", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_get_acme_external_account_binding(godaddy_client_certificates(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_retrieve_ssl_by_domain_reseller(godaddy_client_certificates(client), 1, 1, "sample", "sample", "sample", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_certificates_service_retrieve_ssl_by_domain_subscription_reseller(godaddy_client_certificates(client), "sample", 1, 1, "sample", "sample", "sample", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_countries_service_get_countries(godaddy_client_countries(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_countries_service_get_country(godaddy_client_countries(client), "sample", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_list(godaddy_client_domains(client), "header-value", "sample", "sample", 1, "sample", "sample", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_get_agreement(godaddy_client_domains(client), "sample", 1, "header-value", 1);
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_available(godaddy_client_domains(client), "sample", "sample", 1);
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_available_bulk(godaddy_client_domains(client), "sample", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_contacts_validate(godaddy_client_domains(client), "{\"sample\":true}", "header-value", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_purchase(godaddy_client_domains(client), "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_schema(godaddy_client_domains(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_validate(godaddy_client_domains(client), "{\"sample\":true}");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_suggest(godaddy_client_domains(client), "header-value", "sample", "sample", "sample", "sample", "sample", 1, 1, 1, 1);
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_tlds(godaddy_client_domains(client));
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_cancel(godaddy_client_domains(client), "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_get(godaddy_client_domains(client), "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_update(godaddy_client_domains(client), "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_update_contacts(godaddy_client_domains(client), "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_cancel_privacy(godaddy_client_domains(client), "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_purchase_privacy(godaddy_client_domains(client), "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_record_add(godaddy_client_domains(client), "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_record_replace(godaddy_client_domains(client), "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_record_get(godaddy_client_domains(client), "sample", "sample", "sample", "header-value", 1, 1);
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_record_replace_type_name(godaddy_client_domains(client), "sample", "sample", "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_record_delete_type_name(godaddy_client_domains(client), "sample", "sample", "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_record_replace_type(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_renew(godaddy_client_domains(client), "sample", "header-value", "{\"sample\":true}");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_transfer_in(godaddy_client_domains(client), "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_verify_email(godaddy_client_domains(client), "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_get_v2_customers_customer_id_domains_domain(godaddy_client_domains(client), "sample", "sample", "header-value", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_change_of_registrant(godaddy_client_domains(client), "sample", "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_get_v2_customers_customer_id_domains_domain_change_of_registrant(godaddy_client_domains(client), "sample", "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_dnssec_records(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_dnssec_records(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_put_v2_customers_customer_id_domains_domain_name_servers(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_get_v2_customers_customer_id_domains_domain_privacy_forwarding(godaddy_client_domains(client), "sample", "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_privacy_forwarding(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_post_v2_customers_customer_id_domains_domain_redeem(godaddy_client_domains(client), "sample", "sample", "header-value", "{\"sample\":true}");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_post_v2_customers_customer_id_domains_domain_renew(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_get_v2_customers_customer_id_domains_domain_transfer(godaddy_client_domains(client), "sample", "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_validate(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_accept(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_cancel(godaddy_client_domains(client), "sample", "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_restart(godaddy_client_domains(client), "sample", "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_in_retry(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out(godaddy_client_domains(client), "sample", "sample", "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out_accept(godaddy_client_domains(client), "sample", "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_post_v2_customers_customer_id_domains_domain_transfer_out_reject(godaddy_client_domains(client), "sample", "sample", "header-value", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_domains_forwards_delete(godaddy_client_domains(client), "sample", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_domains_forwards_get(godaddy_client_domains(client), "sample", "sample", 1);
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_domains_forwards_put(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_domains_forwards_post(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_get_v2_customers_customer_id_domains_domain_actions(godaddy_client_domains(client), "sample", "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_delete_v2_customers_customer_id_domains_domain_actions_type(godaddy_client_domains(client), "sample", "sample", "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_get_v2_customers_customer_id_domains_domain_actions_type(godaddy_client_domains(client), "sample", "sample", "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_get_v2_customers_customer_id_domains_notifications(godaddy_client_domains(client), "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_get_v2_customers_customer_id_domains_notifications_opt_in(godaddy_client_domains(client), "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_put_v2_customers_customer_id_domains_notifications_opt_in(godaddy_client_domains(client), "sample", "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_get_v2_customers_customer_id_domains_notifications_schemas_type(godaddy_client_domains(client), "sample", "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_post_v2_customers_customer_id_domains_notifications_notification_id_acknowledge(godaddy_client_domains(client), "sample", "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_post_v2_customers_customer_id_domains_register(godaddy_client_domains(client), "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_get_v2_customers_customer_id_domains_register_schema_tld(godaddy_client_domains(client), "sample", "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_post_v2_customers_customer_id_domains_register_validate(godaddy_client_domains(client), "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_get_v2_domains_maintenances(godaddy_client_domains(client), "header-value", "sample", "sample", "sample", 1);
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_get_v2_domains_maintenances_maintenance_id(godaddy_client_domains(client), "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_get_v2_domains_usage_yyyymm(godaddy_client_domains(client), "sample", "header-value", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_patch_v2_customers_customer_id_domains_domain_contacts(godaddy_client_domains(client), "sample", "sample", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_domains_service_post_v2_customers_customer_id_domains_domain_regenerate_auth_code(godaddy_client_domains(client), "sample", "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_orders_service_list(godaddy_client_orders(client), "header-value", "sample", "sample", "sample", "sample", "sample", "sample", 1, 1, "sample", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_orders_service_get(godaddy_client_orders(client), "sample", "header-value", "header-value", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_parking_service_get_metrics(godaddy_client_parking(client), "sample", "sample", "sample", 1, 1, "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_parking_service_get_metrics_by_domain(godaddy_client_parking(client), "sample", "sample", "sample", "sample", "sample", "sample", 1, 1, "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_shoppers_service_create_subaccount(godaddy_client_shoppers(client), "{\"sample\":true}");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_shoppers_service_get(godaddy_client_shoppers(client), "{\"sample\":true}", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_shoppers_service_update(godaddy_client_shoppers(client), "{\"sample\":true}", "{\"sample\":true}");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_shoppers_service_delete(godaddy_client_shoppers(client), "{\"sample\":true}", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_shoppers_service_get_status(godaddy_client_shoppers(client), "{\"sample\":true}", "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_shoppers_service_change_password(godaddy_client_shoppers(client), "{\"sample\":true}", "{\"sample\":true}");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_subscriptions_service_list(godaddy_client_subscriptions(client), "header-value", "header-value", "header-value", "sample", "sample", 1, 1, "sample");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_subscriptions_service_product_groups(godaddy_client_subscriptions(client), "header-value", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_subscriptions_service_cancel(godaddy_client_subscriptions(client), "{\"sample\":true}", "header-value", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_subscriptions_service_get(godaddy_client_subscriptions(client), "{\"sample\":true}", "header-value", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_mock_transport_push(&mock, (godaddy_response){200, "{}"});
    before = mock.request_count;
    (void)godaddy_subscriptions_service_update(godaddy_client_subscriptions(client), "{\"sample\":true}", "header-value", "{\"sample\":true}", "header-value");
    assert(mock.requests[before].method != NULL);
    assert(mock.requests[before].url != NULL);

    godaddy_client_free(client);
}
