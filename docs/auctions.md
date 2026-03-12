# Auctions Service

Client accessor: `$client->auctions()`

## Method Index

- [`godaddy_auctions_service_place_bids`](#godaddy_auctions_service_place_bids): `godaddy_result`

## Methods

### godaddy_auctions_service_place_bids

Calls `POST /v1/customers/{customerId}/aftermarket/listings/bids`.

Returns: `godaddy_result`

Request code:

```c
godaddy_result response = godaddy_auctions_service_place_bids(
    godaddy_client_auctions(client),
    "example.com",
    "{\\"domain\\":\\"example.com\\"}"
);
```

Response JSON example:

```json
{
  "auctionId": 987654,
  "domain": "exampleauction.com",
  "currentBid": 250
}
```

