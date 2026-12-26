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

void find_smallest_prime_factor() {
    int n = 2025 * 7;
    int smallest = n;
    if (n % 2 == 0) smallest = 2;
    else {
        for (int d = 3; 1LL * d * d <= n; d += 2) {
            if (n % d == 0) { smallest = d; break; }
        }
    }
    (void)smallest;
}

void detect_powerful_number() {
    int n = 3600;
    bool powerful = false;
    for (int a = 1; a * a <= n && !powerful; ++a) {
        if (n % (a * a) != 0) continue;
        int rest = n / (a * a);
        for (int b = 1; b * b * b <= rest; ++b) {
            if (b * b * b == rest) powerful = true;
        }
    }
    (void)powerful;
}

void test_point_inside_circle() {
    long long cx = 2, cy = -1, radius = 5;
    long long samples[4][2] = {{2, 4}, {7, -1}, {-3, -1}, {5, 3}};
    int inside = 0, boundary = 0;
    for (int i = 0; i < 4; ++i) {
        long long dx = samples[i][0] - cx;
        long long dy = samples[i][1] - cy;
        long long d2 = dx * dx + dy * dy;
        if (d2 < radius * radius) ++inside;
        else if (d2 == radius * radius) ++boundary;
    }
    int result = inside * 10 + boundary;
    (void)result;
}

void morse_unique_transformations() {
    std::vector<std::string> words = {"gin", "zen", "gig", "msg"};
    const char* table[26] = {".-", "-...", "-.-.", "-..", ".", "..-.", "--.", "....", "..", ".---", "-.-", ".-..", "--",
                             "-.", "---", ".--.", "--.-", ".-.", "...", "-", "..-", "...-", ".--", "-..-", "-.--", "--.."};
    std::vector<std::string> codes;
    for (const auto& w : words) {
        std::string code;
        for (char c : w) if (c >= 'a' && c <= 'z') code += table[c - 'a'];
        bool known = false;
        for (const auto& k : codes) if (k == code) known = true;
        if (!known) codes.push_back(code);
    }
    (void)codes.size();
}

void clear_lowest_set_bit() {
    unsigned int flags = 0b10110100u;
    unsigned int cleared = flags & (flags - 1u);
    int removed_bit = 0;
    unsigned int diff = flags ^ cleared;
    while (diff > 1u) {
        diff >>= 1;
        ++removed_bit;
    }
    unsigned int result = cleared + static_cast<unsigned int>(removed_bit);
    (void)result;
}

void square_value() {
    int x = 12;
    int square = x * x;
    (void)square;
}

void approximate_pi_leibniz() {
    double sum = 0.0;
    int sign = 1;
    for (int k = 0; k < 100000; ++k) {
        sum += sign / (2.0 * k + 1.0);
        sign = -sign;
    }
    double pi = 4.0 * sum;
    (void)pi;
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
