#include "sable_willow.h"

void count_ones_swar() {
    unsigned int word = 0xDEADBEEFu;
    word = word - ((word >> 1) & 0x55555555u);
    word = (word & 0x33333333u) + ((word >> 2) & 0x33333333u);
    word = (word + (word >> 4)) & 0x0F0F0F0Fu;
    unsigned int weight = (word * 0x01010101u) >> 24;
    int result = static_cast<int>(weight);
    (void)result;
}

void answer_range_sum_queries() {
    std::vector<long long> prefix = {0};
    for (int v : {5, 2, 9, 1, 7, 3, 8}) prefix.push_back(prefix.back() + v);
    int queries[4][2] = {{0, 2}, {1, 5}, {3, 3}, {2, 6}};
    long long answers = 0;
    for (auto& q : queries) {
        answers += prefix[static_cast<std::size_t>(q[1]) + 1] - prefix[static_cast<std::size_t>(q[0])];
    }
    (void)answers;
}
