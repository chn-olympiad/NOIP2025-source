#include <iostream>
#include <cstdio>
#include <limits>
#include <algorithm>

constexpr int MAX_SIZE = 50000 + 1;

long long array[MAX_SIZE];
long long presum[MAX_SIZE];
int length;

inline void set_ios();
void get_presum();
inline long long get_sum(const int left, const int right);
unsigned long long solve(const int left_limit, const int right_limit);
long long solve_len(const int pos, const int len);

int main() {
    set_ios();

    std::cin >> length;
    for (int i = 1; i <= length; i++) {
        std::cin >> array[i];
    }

    get_presum();

    int que;
    std::cin >> que;
    for (int q = 0; q < que; q++) {
        int left_limit, right_limit;
        std::cin >> left_limit >> right_limit;
        const unsigned long long answer = solve(left_limit, right_limit);
        std::cout << answer << '\n';
    }
    
    return 0;
}

inline void set_ios() {
    #ifndef LOCAL
    std::freopen("query.in", "r", stdin);
    std::freopen("query.out", "w", stdout);
    #endif
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
}

void get_presum() {
    for (int i = 1; i <= length; i++) {
        presum[i] = presum[i - 1] + array[i];
    }
}

inline long long get_sum(const int left, const int right) {
    return presum[right] - presum[left - 1];
}

unsigned long long solve(const int left_limit, const int right_limit) {
    unsigned long long ans = 0;
    for (int pos = 1; pos <= length; pos++) {
        long long max_res = std::numeric_limits<long long>::min();
        for (int len = left_limit; len <= right_limit; len++) {
            const long long res = solve_len(pos, len);
            max_res = std::max(max_res, res);
        }
        ans ^= static_cast<unsigned long long>(pos * max_res);
    }
    return ans;
}

long long solve_len(const int pos, const int len) {
    long long result = std::numeric_limits<long long>::min();
    for (int left_len = 0; left_len < len; left_len++) {
        const int left_idx = pos - left_len;
        if (left_idx < 1) {
            continue;
        }
        const int right_len = len - left_len - 1;
        const int right_idx = pos + right_len;
        if (right_len > length) {
            continue;
        }
        const long long sum = get_sum(left_idx, right_idx);
        result = std::max(result, sum);
    }
    return result;
}
