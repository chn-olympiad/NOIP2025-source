#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>

constexpr int MAX_SIZE = 100000 + 1;
constexpr int MAX_MONEY = 10000 + 1;

long long x[MAX_SIZE];
long long y[MAX_SIZE];
bool even[MAX_SIZE];
long long memory[MAX_MONEY];
bool special_a;

inline void set_ios();
long long solve(const int kinds, const int money);
long long solve_special_a(const int kinds, const int money);

int main() {
    set_ios();

    int kinds, money;
    std::cin >> kinds >> money;

    special_a = true;

    for (int i = 1; i <= kinds; i++) {
        std::cin >> x[i] >> y[i];
        if (x[i] != y[i]) {
            special_a = false;
        }
    }

    long long answer;
    if (special_a) {
        std::memset(memory, 0xff, sizeof(memory));
        answer = solve_special_a(kinds, money);
    } else {
        answer = solve(kinds, money);
    }

    std::cout << answer << '\n';

    return 0;
}

inline void set_ios() {
    #ifndef LOCAL
    std::freopen("candy.in", "r", stdin);
    std::freopen("candy.out", "w", stdout);
    #endif
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
}

long long solve(const int kinds, const int money) {
    if (money == 0) {
        return 0;
    }
    long long ans = 0;
    bool bought = false;
    for (int i = 1; i <= kinds; i++) {
        if (even[i]) {
            if (money >= y[i]) {
                bought = true;
                even[i] = false;
                ans = std::max(ans, solve(kinds, money - y[i]));
                even[i] = true;
            }
        } else {
            if (money >= x[i]) {
                bought = true;
                even[i] = true;
                ans = std::max(ans, solve(kinds, money - x[i]));
                even[i] = false;
            }
        }
    }
    if (bought) {
        ans++;
    }
    return ans;
}

long long solve_special_a(const int kinds, const int money) {
    if (money == 0) {
        return 0;
    }
    if (memory[money] != -1) {
        return memory[money];
    }
    long long ans = 0;
    bool bought = false;
    for (int i = 1; i <= kinds; i++) {
        if (money >= x[i]) {
            bought = true;
            ans = std::max(ans, solve_special_a(kinds, money - x[i]));
        }
    }
    if (bought) {
        ans++;
    }
    memory[money] = ans;
    return ans;
}
