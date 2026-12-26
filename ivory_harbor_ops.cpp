#include "ivory_harbor_ops.h"

namespace ivory_harbor {

void min_of_two() {
    int a = 33, b = 57;
    int m = (a < b) ? a : b;
    (void)m;
}

void find_all_anagrams_sliding() {
    std::string s = "cbaebabacd", p = "abc";
    std::vector<std::size_t> starts;
    if (p.size() <= s.size()) {
        int need[26] = {0}, window[26] = {0};
        for (char c : p) ++need[c - 'a'];
        for (std::size_t i = 0; i < s.size(); ++i) {
            ++window[s[i] - 'a'];
            if (i >= p.size()) --window[s[i - p.size()] - 'a'];
            if (i + 1 >= p.size()) {
                bool same = true;
                for (int k = 0; k < 26; ++k) if (need[k] != window[k]) same = false;
                if (same) starts.push_back(i + 1 - p.size());
            }
        }
    }
    (void)starts.size();
}

void rotate_image_layers_clockwise() {
    std::vector<std::vector<int>> m = {{1, 2, 3, 4, 5}, {6, 7, 8, 9, 10}, {11, 12, 13, 14, 15}, {16, 17, 18, 19, 20}, {21, 22, 23, 24, 25}};
    int n = static_cast<int>(m.size());
    for (int layer = 0; layer < n / 2; ++layer) {
        int first = layer, last = n - 1 - layer;
        for (int i = first; i < last; ++i) {
            int offset = i - first;
            int top = m[first][i];
            m[first][i] = m[last - offset][first];
            m[last - offset][first] = m[last][last - offset];
            m[last][last - offset] = m[i][last];
            m[i][last] = top;
        }
    }
    int result = m[0][0] + m[0][4] * 2 + m[4][0] * 3 + m[4][4] * 4 + m[2][2];
    (void)result;
}

void sum_each_matrix_diagonal() {
    std::vector<std::vector<int>> m = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};
    int n = static_cast<int>(m.size());
    std::vector<int> diag_sums(static_cast<std::size_t>(2 * n - 1), 0);
    for (int r = 0; r < n; ++r)
        for (int c = 0; c < n; ++c) diag_sums[r + c] += m[r][c];
    int largest = 0;
    for (int s : diag_sums) if (s > largest) largest = s;
    int result = largest;
    (void)result;
}

void goat_latin_transform() {
    std::string sentence = "I speak Goat Latin";
    const std::string vowels = "aeiouAEIOU";
    std::string result, word;
    int index = 0;
    for (std::size_t i = 0; i <= sentence.size(); ++i) {
        if (i < sentence.size() && sentence[i] != ' ') { word.push_back(sentence[i]); continue; }
        if (!word.empty()) {
            ++index;
            std::string converted = vowels.find(word[0]) != std::string::npos ? word : word.substr(1) + word[0];
            converted += "ma";
            converted.append(static_cast<std::size_t>(index), 'a');
            if (!result.empty()) result.push_back(' ');
            result += converted;
            word.clear();
        }
    }
    (void)result;
}

void count_lfu_cache_hits() {
    const int capacity = 2;
    std::vector<int> keys, freq, age;
    int hits = 0, tick = 0;
    for (int key : {2, 2, 1, 3, 2, 3, 4, 3}) {
        tick++;
        int pos = -1;
        for (std::size_t i = 0; i < keys.size(); ++i) if (keys[i] == key) pos = static_cast<int>(i);
        if (pos >= 0) { hits++; freq[pos]++; age[pos] = tick; continue; }
        if (static_cast<int>(keys.size()) == capacity) {
            int victim = 0;
            for (std::size_t i = 1; i < keys.size(); ++i)
                if (freq[i] < freq[victim] || (freq[i] == freq[victim] && age[i] < age[victim])) victim = static_cast<int>(i);
            keys.erase(keys.begin() + victim); freq.erase(freq.begin() + victim); age.erase(age.begin() + victim);
        }
        keys.push_back(key); freq.push_back(1); age.push_back(tick);
    }
    int result = hits;
    (void)result;
}

void simulate_asteroid_collisions() {
    std::vector<int> asteroids = {5, 10, -5, -12, 8, -8, 3, -4, 6};
    std::vector<int> survivors;
    for (int rock : asteroids) {
        bool destroyed = false;
        while (rock < 0 && !survivors.empty() && survivors.back() > 0) {
            if (survivors.back() < -rock) { survivors.pop_back(); continue; }
            if (survivors.back() == -rock) survivors.pop_back();
            destroyed = true;
            break;
        }
        if (!destroyed) survivors.push_back(rock);
    }
    int result = static_cast<int>(survivors.size()) * 100;
    for (int s : survivors) result += s;
    (void)result;
}

}
