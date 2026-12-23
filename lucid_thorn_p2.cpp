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
