# Unofficial GoDaddy C SDK

## Build

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
```

## Getting Started

```c
#include <stdio.h>
#include "godaddy/client.h"

int main(void) {
    godaddy_config config = godaddy_default_config();
    config.api_key = "your-key";
    config.api_secret = "your-secret";

    godaddy_client* client = godaddy_client_new(&config, NULL);
    godaddy_result response = godaddy_domains_service_tlds(godaddy_client_domains(client));

    if (!response.value) {
        const godaddy_error* error = &godaddy_client_api_client(client)->last_error;
        fprintf(stderr, "GoDaddy request failed: %s (HTTP %d)\n", error->message, error->status_code);
    } else {
        printf("%s\n", response.value);
    }

    godaddy_client_free(client);
    return 0;
}
```

## Environment Base URLs

Base URLs are configured only through `godaddy_config`.

- Sandbox (OTE): `https://api.ote-godaddy.com`
- Production: `https://api.godaddy.com`

`godaddy_default_config()` defaults to sandbox (OTE): `https://api.ote-godaddy.com`.

Use production for all services:

```c
godaddy_config config = godaddy_default_config();
config.api_key = "your-key";
config.api_secret = "your-secret";
config.base_url = GODADDY_PRODUCTION_BASE_URL;
```

Use sandbox explicitly:

```c
godaddy_config config = godaddy_default_config();
config.api_key = "your-key";
config.api_secret = "your-secret";
config.base_url = GODADDY_SANDBOX_BASE_URL;
```

Override base URL for specific services (keys: `abuse`, `aftermarket`, `agreements`, `ans`, `auctions`, `certificates`, `countries`, `domains`, `orders`, `parking`, `shoppers`, `subscriptions`):

```c
godaddy_config config = godaddy_default_config();
config.api_key = "your-key";
config.api_secret = "your-secret";
config.base_url = GODADDY_PRODUCTION_BASE_URL;
config.abuse_base_url = GODADDY_SANDBOX_BASE_URL;
```

## Error Handling

Service calls return `godaddy_result`. On error, `.value` is `NULL` and details are available on `godaddy_api_client.last_error`.

```c
godaddy_result response = godaddy_domains_service_list(
    godaddy_client_domains(client),
    "123456789",
    NULL,
    NULL,
    "20",
    NULL,
    NULL,
    NULL
);

if (!response.value) {
    const godaddy_error* error = &godaddy_client_api_client(client)->last_error;
    fprintf(stderr, "Error kind: %d\n", (int)error->kind);
    fprintf(stderr, "HTTP status: %d\n", error->status_code);
    fprintf(stderr, "Message: %s\n", error->message);
    fprintf(stderr, "Request: %s %s\n", error->request_method, error->request_url);
    fprintf(stderr, "Request ID: %s\n", error->request_id);
    fprintf(stderr, "Body: %s\n", error->response_body);
}
```

## Services

- [Abuse](./docs/abuse.md): Abuse ticket management endpoints for listing, creating, and retrieving abuse reports.
- [Aftermarket](./docs/aftermarket.md): Aftermarket listing endpoints for auction listings, expiry listings, and listing removals.
- [Agreements](./docs/agreements.md): Legal agreement lookup endpoints for required agreement keys.
- [Ans](./docs/ans.md): Agent Name Service endpoints for agent registration, resolution, certificates, and events.
- [Auctions](./docs/auctions.md): Auction bidding endpoints for placing bids on aftermarket listings.
- [Certificates](./docs/certificates.md): Certificate lifecycle endpoints for ordering, validation, download, reissue, renewal, revocation, and subscription lookups.
- [Countries](./docs/countries.md): Country and market metadata endpoints for country and state lookups.
- [Domains](./docs/domains.md): Domain management endpoints for availability, purchase, DNS, transfers, forwarding, notifications, and maintenance data.
- [Orders](./docs/orders.md): Order retrieval endpoints for listing orders and loading individual order details.
- [Parking](./docs/parking.md): Parking analytics endpoints for aggregate and per-domain parking metrics.
- [Shoppers](./docs/shoppers.md): Shopper account endpoints for subaccounts, profile updates, deletion, status, and password changes.
- [Subscriptions](./docs/subscriptions.md): Subscription endpoints for listing, product groups, retrieval, cancellation, and updates.
