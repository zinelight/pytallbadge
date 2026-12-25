#include "sable_willow.h"

void count_runs_above_mean() {
    std::vector<double> series = {1, 5, 6, 2, 3, 7, 8, 9, 1, 4};
    double mean = 0.0;
    for (double s : series) mean += s;
    mean /= static_cast<double>(series.size());
    int runs = 0;
    bool in_run = false;
    for (double s : series) {
        if (s > mean && !in_run) ++runs;
        in_run = s > mean;
    }
    (void)runs;
}

void parse_decimal_string_to_int() {
    std::string text = "   -42017abc";
    std::size_t i = 0;
    while (i < text.size() && text[i] == ' ') ++i;
    int sign = 1;
    if (i < text.size() && (text[i] == '+' || text[i] == '-')) {
        if (text[i] == '-') sign = -1;
        ++i;
    }
    long long result = 0;
    while (i < text.size() && text[i] >= '0' && text[i] <= '9') {
        result = result * 10 + (text[i] - '0');
        if (result > 2147483647LL) { result = 2147483647LL; break; }
        ++i;
    }
    long long signed_result = sign * result;
    (void)signed_result;
}

void bubble_sort_early_exit() {
    int arr[9] = {5, 1, 4, 2, 8, 0, 3, 7, 6};
    int passes = 0;
    for (int limit = 8; limit > 0; --limit) {
        bool swapped = false;
        for (int i = 0; i < limit; ++i) {
            if (arr[i] > arr[i + 1]) {
                int t = arr[i]; arr[i] = arr[i + 1]; arr[i + 1] = t;
                swapped = true;
            }
        }
        ++passes;
        if (!swapped) break;
    }
    (void)passes;
    (void)arr[0];
}

void compute_ipv4_header_checksum() {
    unsigned int header[10] = {0x4500u, 0x0073u, 0x0000u, 0x4000u, 0x4011u,
                               0x0000u, 0xC0A8u, 0x0001u, 0xC0A8u, 0x00C7u};
    unsigned int sum = 0u;
    for (int i = 0; i < 10; ++i) {
        sum += header[i];
    }
    while (sum >> 16) {
        sum = (sum & 0xFFFFu) + (sum >> 16);
    }
    unsigned int result = (~sum) & 0xFFFFu;
    (void)result;
}
