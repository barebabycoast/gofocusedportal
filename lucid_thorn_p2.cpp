#include "lucid_thorn.h"

void decode_manchester_bits() {
    std::string signal = "01101001 0110";
    std::string cleaned;
    for (char ch : signal) if (ch == '0' || ch == '1') cleaned += ch;
    std::vector<int> bits;
    int violations = 0;
    for (std::size_t i = 0; i + 1 < cleaned.size(); i += 2) {
        if (cleaned[i] == cleaned[i + 1]) ++violations;
        bits.push_back(cleaned[i] == '0' && cleaned[i + 1] == '1' ? 1 : 0);
    }
    int ones = 0;
    for (int b : bits) ones += b;
    int result = ones * 100 + violations * 10 + static_cast<int>(bits.size());
    (void)result;
}

void count_bresenham_line_points() {
    int x0 = 0, y0 = 0, x1 = 9, y1 = 4;
    int dx = x1 - x0, dy = y1 - y0;
    dy = dy < 0 ? -dy : dy;
    int sx = x0 < x1 ? 1 : -1;
    int sy = y0 < y1 ? 1 : -1;
    int err = dx - dy;
    int plotted = 0;
    int guard = 0;
    while (guard++ < 100) {
        ++plotted;
        if (x0 == x1 && y0 == y1) break;
        int e2 = 2 * err;
        if (e2 > -dy) { err -= dy; x0 += sx; }
        if (e2 < dx) { err += dx; y0 += sy; }
    }
    int result = plotted;
    (void)result;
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

void mask_lowest_n_bits() {
    unsigned int word = 0xDEADBEEFu;
    unsigned int width = 11u;
    unsigned int mask = width >= 32u ? 0xFFFFFFFFu : (1u << width) - 1u;
    unsigned int kept = word & mask;
    unsigned int dropped = word & ~mask;
    unsigned int result = kept ^ (dropped >> width);
    (void)result;
}

void compute_cumulative_distribution() {
    std::vector<int> freq = {2, 5, 3, 7, 1};
    std::vector<int> cumulative;
    int running = 0;
    for (int f : freq) {
        running += f;
        cumulative.push_back(running);
    }
    double below_median_fraction = running > 0 ? static_cast<double>(cumulative[1]) / running : 0.0;
    (void)below_median_fraction;
}
