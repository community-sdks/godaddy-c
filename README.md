# GoDaddy C SDK

A community-maintained C SDK for the provided GoDaddy OpenAPI specs.

## Build

```bash
cmake -S . -B build
cmake --build build
```

## Getting Started

```c
#include <stdio.h>
#include "godaddy/client.h"

int main(void) {
    godaddy_config config = godaddy_default_config();
    config.api_key = "your-api-key";
    config.api_secret = "your-api-secret";

    godaddy_client* client = godaddy_client_new(&config, NULL);
    godaddy_result response = godaddy_domains_service_tlds(godaddy_client_domains(client));
    printf("%s\n", response.value);
    godaddy_client_free(client);
    return 0;
}
```

## Services

- [godaddy_abuse_service](./docs/abuse.md): Abuse reporting and ticket lookup endpoints for phishing, malware, and related investigations.
- [godaddy_aftermarket_service](./docs/aftermarket.md): Aftermarket listing and sales endpoints for secondary-market domain workflows.
- [godaddy_agreements_service](./docs/agreements.md): Agreement retrieval endpoints for legal terms and consent workflows.
- [godaddy_ans_service](./docs/ans.md): Authoritative DNS record and nameserver management endpoints.
- [godaddy_auctions_service](./docs/auctions.md): Auction listing discovery endpoints for GoDaddy Auctions inventory.
- [godaddy_certificates_service](./docs/certificates.md): SSL certificate purchase, validation, lifecycle, and revocation endpoints.
- [godaddy_countries_service](./docs/countries.md): Country and market metadata endpoints used across purchase flows.
- [godaddy_domains_service](./docs/domains.md): Domain availability, purchase, management, transfer, and DNS endpoints.
- [godaddy_orders_service](./docs/orders.md): Order lookup endpoints for commerce and fulfillment status.
- [godaddy_parking_service](./docs/parking.md): Domain parking optimization and template management endpoints.
- [godaddy_shoppers_service](./docs/shoppers.md): Shopper profile, account, and delegated access endpoints.
- [godaddy_subscriptions_service](./docs/subscriptions.md): Subscription listing and management endpoints for recurring products.
