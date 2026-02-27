#ifndef GODADDY_CONFIG_H
#define GODADDY_CONFIG_H

typedef struct {
    const char* api_key;
    const char* api_secret;
    const char* base_url;
    int timeout_ms;
    int max_retries;
    int retry_delay_ms;
    const char* user_agent;
} godaddy_config;

godaddy_config godaddy_default_config(void);

#endif
