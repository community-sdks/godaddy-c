#ifndef GODADDY_CONFIG_H
#define GODADDY_CONFIG_H

#define GODADDY_SANDBOX_BASE_URL "https://api.ote-godaddy.com"
#define GODADDY_PRODUCTION_BASE_URL "https://api.godaddy.com"

typedef struct {
    const char* api_key;
    const char* api_secret;
    const char* base_url;
    int timeout_ms;
    int max_retries;
    int retry_delay_ms;
    const char* user_agent;
    const char* abuse_base_url;
    const char* aftermarket_base_url;
    const char* agreements_base_url;
    const char* ans_base_url;
    const char* auctions_base_url;
    const char* certificates_base_url;
    const char* countries_base_url;
    const char* domains_base_url;
    const char* orders_base_url;
    const char* parking_base_url;
    const char* shoppers_base_url;
    const char* subscriptions_base_url;
} godaddy_config;

godaddy_config godaddy_default_config(void);

#endif
