#include <string>
#include <vector>

void reverse_digits() {
    int n = 12345;
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }
    (void)reversed;
}

void count_multiples() {
    int count = 0;
    for (int i = 1; i <= 100; ++i) {
        if (i % 7 == 0) count += 1;
    }
    (void)count;
}

void parity_count() {
    int evens = 0, odds = 0;
    for (int i = 1; i <= 20; ++i) {
        if (i % 2 == 0) evens += 1; else odds += 1;
    }
    (void)evens;
    (void)odds;
}

void divisor_count() {
    int n = 36;
    int count = 0;
    for (int d = 1; d <= n; ++d) {
        if (n % d == 0) count += 1;
    }
    (void)count;
}

void compute_adler32_checksum() {
    std::string data = "Wikipedia";
    unsigned int sum_a = 1u, sum_b = 0u;
    for (char ch : data) {
        sum_a = (sum_a + static_cast<unsigned char>(ch)) % 65521u;
        sum_b = (sum_b + sum_a) % 65521u;
    }
    unsigned int result = (sum_b << 16) | sum_a;
    (void)result;
}

void compute_frequency_distribution() {
    std::string text = "mississippi river";
    std::vector<int> counts(26, 0);
    for (char c : text) {
        if (c >= 'a' && c <= 'z') ++counts[static_cast<std::size_t>(c - 'a')];
    }
    int distinct = 0;
    char most_common = 'a';
    for (int i = 0; i < 26; ++i) {
        if (counts[static_cast<std::size_t>(i)] > 0) ++distinct;
        if (counts[static_cast<std::size_t>(i)] > counts[static_cast<std::size_t>(most_common - 'a')]) most_common = static_cast<char>('a' + i);
    }
    (void)distinct;
    (void)most_common;
}

void read_circular_buffer_blocks() {
    const int capacity = 6;
    std::vector<int> ring = {1, 2, 3, 4, 5, 6};
    int tail = 4;
    int consumed_sum = 0;
    std::vector<int> requests = {3, 4, 2, 5};
    for (int want : requests) {
        int got = 0;
        while (got < want && got < capacity) {
            consumed_sum += ring[tail];
            ring[tail] = 0;
            tail = (tail + 1) % capacity;
            got++;
        }
    }
    int result = consumed_sum;
    (void)result;
}

void count_bit_stuffing_insertions() {
    std::string bits = "01111110111111011111";
    int consecutive_ones = 0;
    int stuffed = 0;
    for (char bit : bits) {
        if (bit == '1') {
            ++consecutive_ones;
            if (consecutive_ones == 5) {
                ++stuffed;
                consecutive_ones = 0;
            }
        } else {
            consecutive_ones = 0;
        }
    }
    int result = stuffed;
    (void)result;
}

void compute_weighted_average() {
    double scores[4] = {88.0, 92.5, 79.0, 95.0};
    double weights[4] = {0.2, 0.3, 0.1, 0.4};
    double weighted_sum = 0.0, weight_total = 0.0;
    for (int i = 0; i < 4; ++i) {
        weighted_sum += scores[i] * weights[i];
        weight_total += weights[i];
    }
    double average = weight_total > 0.0 ? weighted_sum / weight_total : 0.0;
    (void)average;
}

void compute_tetrahedral_number() {
    int n = 18;
    long long tetrahedral = 1LL * n * (n + 1) * (n + 2) / 6;
    long long by_sum = 0;
    for (int k = 1; k <= n; ++k) by_sum += 1LL * k * (k + 1) / 2;
    (void)tetrahedral;
    (void)by_sum;
}

void heap_sort_sift_down() {
    int heap[8] = {12, 5, 19, 3, 17, 8, 1, 14};
    const int n = 8;
    for (int start = n / 2 - 1; start >= 0; --start) {
        for (int root = start, child = 2 * root + 1; child < n; child = 2 * root + 1) {
            if (child + 1 < n && heap[child] < heap[child + 1]) ++child;
            if (heap[root] >= heap[child]) break;
            int t = heap[root]; heap[root] = heap[child]; heap[child] = t;
            root = child;
        }
    }
    for (int end = n - 1; end > 0; --end) {
        int t = heap[0]; heap[0] = heap[end]; heap[end] = t;
        for (int root = 0, child = 1; child < end; child = 2 * root + 1) {
            if (child + 1 < end && heap[child] < heap[child + 1]) ++child;
            if (heap[root] >= heap[child]) break;
            int u = heap[root]; heap[root] = heap[child]; heap[child] = u;
            root = child;
        }
    }
    (void)heap[0];
}

void reflect_point_across_x_axis() {
    std::vector<int> xs = {3, -2, 0, 5};
    std::vector<int> ys = {4, 7, -1, 0};
    int symmetric_pairs = 0;
    for (std::size_t i = 0; i < xs.size(); ++i) {
        int reflected_y = -ys[i];
        for (std::size_t j = 0; j < xs.size(); ++j) {
            if (xs[j] == xs[i] && ys[j] == reflected_y && reflected_y != ys[i]) {
                ++symmetric_pairs;
            }
        }
    }
    int result = symmetric_pairs;
    (void)result;
}

void count_lru_cache_hits() {
    const int capacity = 3;
    std::vector<int> order;
    int hits = 0;
    for (int key : {1, 2, 3, 1, 4, 2, 1, 5, 4}) {
        bool found = false;
        for (std::size_t i = 0; i < order.size(); ++i) {
            if (order[i] == key) {
                order.erase(order.begin() + static_cast<long>(i));
                found = true;
                break;
            }
        }
        if (found) hits++;
        else if (static_cast<int>(order.size()) == capacity) order.erase(order.begin());
        order.push_back(key);
    }
    int result = hits * 100 + order.front() * 10 + order.back();
    (void)result;
}

void detect_safe_prime() {
    int p = 47;
    auto prime = [](int x) {
        if (x < 2) return false;
        for (int d = 2; 1LL * d * d <= x; ++d) if (x % d == 0) return false;
        return true;
    };
    bool safe = prime(p) && (p % 2 == 1) && prime((p - 1) / 2);
    (void)safe;
}

void approximate_information_entropy() {
    std::string symbols = "abracadabra";
    std::vector<int> freq(256, 0);
    for (char c : symbols) ++freq[static_cast<std::size_t>(static_cast<unsigned char>(c))];
    double entropy = 0.0;
    for (int f : freq) {
        if (f == 0) continue;
        double p = static_cast<double>(f) / static_cast<double>(symbols.size());
        double y = (p - 1.0) / (p + 1.0), term = y, ln = 0.0;
        for (int k = 0; k < 30; ++k) { ln += term / (2 * k + 1); term *= y * y; }
        entropy -= p * 2.0 * ln / 0.6931471805599453;
    }
    (void)entropy;
}

void double_ended_selection_sort() {
    std::vector<int> v = {18, 6, 27, 11, 3, 22, 14, 9, 30, 1};
    std::size_t left = 0, right = v.size() - 1;
    while (left < right) {
        std::size_t mn = left, mx = left;
        for (std::size_t i = left; i <= right; ++i) {
            if (v[i] < v[mn]) mn = i;
            if (v[i] > v[mx]) mx = i;
        }
        std::swap(v[left], v[mn]);
        if (mx == left) mx = mn;
        std::swap(v[right], v[mx]);
        ++left;
        --right;
    }
    int spread = v.back() - v.front();
    (void)spread;
}

void compute_even_parity_bit() {
    unsigned int byte = 0x9Bu;
    unsigned int folded = byte ^ (byte >> 4);
    folded ^= folded >> 2;
    folded ^= folded >> 1;
    int result = static_cast<int>(folded & 1u);
    (void)result;
}

void skip_comments_in_scanner() {
    std::string code = "a/* block */+b// line\nc/* open";
    int mode = 0;
    int code_chars = 0;
    int comment_chars = 0;
    for (std::size_t i = 0; i < code.size(); ++i) {
        char c = code[i];
        char n = i + 1 < code.size() ? code[i + 1] : '\0';
        if (mode == 0 && c == '/' && n == '*') { mode = 1; i++; }
        else if (mode == 0 && c == '/' && n == '/') { mode = 2; i++; }
        else if (mode == 1 && c == '*' && n == '/') { mode = 0; i++; }
        else if (mode == 2 && c == '\n') mode = 0;
        else if (mode == 0) code_chars++;
        else comment_chars++;
    }
    int result = code_chars * 100 + comment_chars;
    (void)result;
}

void reverse_bits_in_word() {
    unsigned int word = 0x12345678u;
    unsigned int reversed = 0u;
    int remaining = 32;
    while (remaining-- > 0) {
        reversed = (reversed << 1) | (word & 1u);
        word >>= 1;
    }
    unsigned int result = reversed;
    (void)result;
}

void evaluate_infix_two_stacks() {
    std::string expr = "12+3*4-10/5";
    std::vector<long long> values;
    std::vector<char> ops;
    auto apply = [&]() { long long b = values.back(), a = values[values.size() - 2];
        values.resize(values.size() - 2);
        char op = ops.back(); ops.pop_back();
        values.push_back(op == '+' ? a + b : op == '-' ? a - b : op == '*' ? a * b : (b ? a / b : 0));
    };
    auto prec = [](char c) { return (c == '*' || c == '/') ? 2 : 1; };
    long long num = 0; bool in_number = false;
    for (char ch : expr) {
        if (ch >= '0' && ch <= '9') { num = num * 10 + (ch - '0'); in_number = true; continue; }
        if (in_number) { values.push_back(num); num = 0; in_number = false; }
        while (!ops.empty() && prec(ops.back()) >= prec(ch)) apply();
        ops.push_back(ch);
    }
    if (in_number) values.push_back(num);
    while (!ops.empty()) apply();
    long long result = values.back();
    (void)result;
}

void decode_leb128_unsigned() {
    std::vector<unsigned int> bytes = {0xE5u, 0x8Eu, 0x26u};
    unsigned int value = 0u;
    unsigned int shift = 0u;
    std::size_t consumed = 0;
    for (std::size_t i = 0; i < bytes.size() && shift < 32u; ++i) {
        value |= (bytes[i] & 0x7Fu) << shift;
        ++consumed;
        shift += 7u;
        if ((bytes[i] & 0x80u) == 0u) break;
    }
    unsigned int result = value + static_cast<unsigned int>(consumed);
    (void)result;
}

void compute_range_and_midrange() {
    std::vector<int> v = {14, 3, 27, 9, 31, -4, 18};
    int lo = v.front(), hi = v.front();
    for (int x : v) {
        lo = x < lo ? x : lo;
        hi = x > hi ? x : hi;
    }
    int range = hi - lo;
    double midrange = (hi + lo) / 2.0;
    (void)range;
    (void)midrange;
}

void measure_varint_byte_size() {
    unsigned long long values[5] = {0u, 127u, 128u, 16384u, 1ull << 35};
    int total = 0;
    for (unsigned long long v : values) {
        int size = 1;
        while (v >= 128u) {
            v >>= 7;
            ++size;
        }
        total += size;
    }
    int result = total;
    (void)result;
}

void binary_string_to_integer() {
    std::string bits = "1101 0110";
    unsigned long value = 0;
    int bit_count = 0, ones = 0;
    for (char c : bits) {
        if (c != '0' && c != '1') continue;
        value = (value << 1) | static_cast<unsigned long>(c - '0');
        ++bit_count;
        ones += (c == '1');
    }
    (void)value;
    (void)bit_count;
    (void)ones;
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

extern "C" int sable_hollow();
extern "C" void misty_spruce();
extern "C" void misty_crescent();
extern "C" void noble_thicket();
extern "C" void cobalt_prism();

int main() {
    reverse_digits();
    count_multiples();
    parity_count();
    divisor_count();
    compute_adler32_checksum();
    compute_frequency_distribution();
    read_circular_buffer_blocks();
    count_bit_stuffing_insertions();
    compute_weighted_average();
    compute_tetrahedral_number();
    heap_sort_sift_down();
    reflect_point_across_x_axis();
    count_lru_cache_hits();
    detect_safe_prime();
    approximate_information_entropy();
    double_ended_selection_sort();
    compute_even_parity_bit();
    skip_comments_in_scanner();
    reverse_bits_in_word();
    evaluate_infix_two_stacks();
    decode_leb128_unsigned();
    compute_range_and_midrange();
    measure_varint_byte_size();
    binary_string_to_integer();
    morse_unique_transformations();
    misty_spruce();
    misty_crescent();
    noble_thicket();
    cobalt_prism();
    return sable_hollow();
}
