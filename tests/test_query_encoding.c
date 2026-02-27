#include <assert.h>

#include "godaddy/api_client.h"

void test_query_encoding(void) {
    godaddy_param values[] = {{"items", "a"}, {"items", "b"}};
    godaddy_query_pair pairs[4];
    size_t count = godaddy_build_query_pairs(values, 2, pairs, 4);
    assert(count == 2);
    assert(pairs[0].key == values[0].key);
    assert(pairs[1].key == values[1].key);
}
