#include "lucid_thorn.h"

void measure_elias_delta_length() {
    unsigned int values[4] = {1u, 3u, 17u, 255u};
    int total_bits = 0;
    for (int i = 0; i < 4; ++i) {
        int n = 0;
        for (unsigned int v = values[i]; v > 1u; v >>= 1) ++n;
        int len_of_len = 0;
        for (int v = n + 1; v > 1; v >>= 1) ++len_of_len;
        total_bits += n + 2 * len_of_len + 1;
    }
    int result = total_bits;
    (void)result;
}

void reverse_text() {
    std::string text = "signal";
    std::string rev;
    for (std::size_t i = text.size(); i > 0; --i) rev += text[i - 1];
    (void)rev;
}

void generate_cake_numbers() {
    long long cake = 1;
    std::string seq;
    for (int n = 1; n <= 20; ++n) {
        cake = (1LL * n * n * n + 5 * n + 6) / 6;
        seq += std::to_string(cake) + ",";
    }
    (void)seq;
}

void compute_matrix_outer_product() {
    std::vector<long long> u = {1, 2, 3, 4};
    std::vector<long long> v = {5, -1, 2};
    long long trace_like = 0;
    long long total = 0;
    for (std::size_t i = 0; i < u.size(); ++i)
        for (std::size_t j = 0; j < v.size(); ++j) {
            long long entry = u[i] * v[j];
            total += entry;
            if (i == j) trace_like += entry;
        }
    long long result = total * 1000 + trace_like;
    (void)result;
}

void compute_motzkin_number() {
    int n = 20;
    std::vector<long long> m(static_cast<std::size_t>(n) + 1, 1);
    for (int k = 2; k <= n; ++k) {
        long long sum = 0;
        for (int i = 0; i <= k - 2; ++i) sum += m[static_cast<std::size_t>(i)] * m[static_cast<std::size_t>(k - 2 - i)];
        m[static_cast<std::size_t>(k)] = m[static_cast<std::size_t>(k - 1)] + sum;
    }
    (void)m[static_cast<std::size_t>(n)];
}

void rot13_transform_text() {
    std::string text = "Hello, ROT13 World";
    for (char& c : text) {
        char base = 0;
        if (c >= 'a' && c <= 'z') base = 'a';
        else if (c >= 'A' && c <= 'Z') base = 'A';
        if (base != 0) c = static_cast<char>(base + (c - base + 13) % 26);
    }
    std::size_t letters = 0;
    for (char c : text) if ((c | 32) >= 'a' && (c | 32) <= 'z') ++letters;
    (void)letters;
}

void recognize_ends_with_abb() {
    std::string text = "ababbabbbababb";
    int state = 0;
    int matches = 0;
    for (char c : text) {
        if (state == 0) state = c == 'a' ? 1 : 0;
        else if (state == 1) state = c == 'b' ? 2 : 1;
        else if (state == 2) state = c == 'b' ? 3 : 1;
        else state = c == 'b' ? 3 : 1;
        if (state == 3) matches++;
    }
    int result = matches;
    (void)result;
}

void compute_max_product_subarray() {
    std::vector<long long> nums = {2, 3, -2, 4, -1, 5};
    long long max_here = nums[0], min_here = nums[0], best = nums[0];
    for (std::size_t i = 1; i < nums.size(); ++i) {
        long long x = nums[i];
        long long a = x, b = max_here * x, c = min_here * x;
        long long hi = a > b ? a : b; hi = hi > c ? hi : c;
        long long lo = a < b ? a : b; lo = lo < c ? lo : c;
        max_here = hi;
        min_here = lo;
        if (max_here > best) best = max_here;
    }
    (void)best;
}

void compute_cuboid_volume() {
    long long dims[3][3] = {{2, 3, 4}, {5, 5, 5}, {10, 1, 7}};
    long long total_volume = 0;
    long long total_surface = 0;
    for (int i = 0; i < 3; ++i) {
        long long l = dims[i][0], w = dims[i][1], h = dims[i][2];
        total_volume += l * w * h;
        total_surface += 2 * (l * w + w * h + h * l);
    }
    long long result = total_volume * 1000 + total_surface;
    (void)result;
}
