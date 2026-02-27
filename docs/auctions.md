# godaddy_auctions_service

Auction listing discovery endpoints for GoDaddy Auctions inventory.

## Accessor

```c
godaddy_auctions_service* service = godaddy_client_auctions(client);
```

## Endpoints

### godaddy_auctions_service_place_bids

Calls `POST /v1/customers/{customerId}/aftermarket/listings/bids`.

```c
godaddy_result response = godaddy_auctions_service_place_bids(godaddy_client_auctions(client), "sample", "{\"sample\":true}");
```

```json
{}
```

