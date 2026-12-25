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

void parse_ipv4_dotted_decimal() {
    std::string ip = "192.168.10.255";
    int octets[4] = {0, 0, 0, 0};
    int index = 0, digits = 0;
    bool valid = true;
    for (std::size_t i = 0; i <= ip.size(); ++i) {
        if (i == ip.size() || ip[i] == '.') {
            if (digits == 0 || digits > 3 || index > 3 || octets[index] > 255) valid = false;
            ++index;
            digits = 0;
        } else if (ip[i] >= '0' && ip[i] <= '9') {
            if (index < 4) octets[index] = octets[index] * 10 + (ip[i] - '0');
            ++digits;
        } else {
            valid = false;
        }
    }
    if (index != 4) valid = false;
    unsigned long packed = valid ? (static_cast<unsigned long>(octets[0]) << 24) | (static_cast<unsigned long>(octets[1]) << 16) |
                                   (static_cast<unsigned long>(octets[2]) << 8) | static_cast<unsigned long>(octets[3]) : 0;
    (void)packed;
}

void split_by_delimiter() {
    std::string record = "apple;banana;;cherry;date";
    std::vector<std::string> parts;
    std::string current;
    for (char c : record) {
        if (c == ';') {
            parts.push_back(current);
            current.clear();
        } else {
            current.push_back(c);
        }
    }
    parts.push_back(current);
    int empty_fields = 0;
    for (const auto& p : parts) if (p.empty()) ++empty_fields;
    (void)empty_fields;
    (void)parts.size();
}
