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
