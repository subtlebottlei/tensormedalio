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

}
