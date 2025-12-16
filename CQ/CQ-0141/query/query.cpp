#include <bits/stdc++.h>

void IO(const std::string & s) {
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}

using i64 = long long;
using u64 = unsigned long long;

constexpr int mod = 998244353;
constexpr int N = 5E4 + 5;
constexpr i64 inf = 1E18;

int n, q, a[N];
i64 s[N], w[N];
i64 ans[33][N];

struct RMQ {
    i64 st[6][33];
    
    void init(int j) {
        for (int i = 1; i <= std::min(32, n); i++) {
            st[0][i] = ans[i][j];
        }
        for (int k = 1; k <= 5; k++) {
            for (int i = 1; i + (1 << k - 1) <= n; i++) {
                st[k][i] = std::max(st[k - 1][i], st[k - 1][i + (1 << k - 1)]);
            }
        }
    }

    int query(int l, int r) {
        int d = std::__lg(r - l + 1);
        return std::max(st[d][l], st[d][r - (1 << d) + 1]);
    }
}r[N];

void solve(int L, int R) {
    if (L == R) {
        for (int i = 1; i <= n; i++) {
            w[i] = 0;
        }
        for (int i = 1; i <= n - L + 1; i++) {
            w[i] = s[i + L - 1] - s[i - 1];
        }
        std::deque<int> q;
        u64 ans = 0;
        for (int i = 1; i <= n; i++) {
            if (i <= n - L + 1) {
                while (!q.empty() && w[q.back()] <= w[i]) {
                    q.pop_back();
                }
                q.push_back(i);
            }
            while (!q.empty() && q.front() < i - L + 1) {
                q.pop_front();
            }
            ans ^= (1ULL * i * w[q.front()]);
        }
        std::cout << ans << "\n";
        return;
    } else if (n <= 3000) {
        std::vector<i64> k(n + 1, -inf);
        for (int len = L; len <= R; len++) {
            for (int i = 1; i <= n; i++) {
                w[i] = 0;
            }
            for (int i = 1; i <= n - len + 1; i++) {
                w[i] = s[i + len - 1] - s[i - 1];
            }
            std::deque<int> q;
            for (int i = 1; i <= n; i++) {
                if (i <= n - len + 1) {
                    while (!q.empty() && w[q.back()] <= w[i]) {
                        q.pop_back();
                    }
                    q.push_back(i);
                }
                while (!q.empty() && q.front() < i - len + 1) {
                    q.pop_front();
                }
                k[i] = std::max(k[i], w[q.front()]);
            }
        }
        u64 ans = 0;
        for (int i = 1; i <= n; i++) {
            ans ^= (1ULL * i * k[i]);
        }
        std::cout << ans << "\n";
    } else if (R <= 32) {
        u64 ans = 0;
        for (int i = 1; i <= n; i++) {
            ans ^= (1ULL * i * r[i].query(L, R));
        }
        std::cout << ans << "\n";
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    IO("query");

    std::cin >> n;

    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }

    for (int len = 1; len <= std::min(32, n); len++) {
        for (int i = 1; i <= n; i++) {
            ans[len][i] = -inf;
        }
        for (int i = 1; i <= n; i++) {
            w[i] = 0;
        }
        for (int i = 1; i <= n - len + 1; i++) {
            w[i] = s[i + len - 1] - s[i - 1];
        }
        std::deque<int> q;
        for (int i = 1; i <= n; i++) {
            if (i <= n - len + 1) {
                while (!q.empty() && w[q.back()] <= w[i]) {
                    q.pop_back();
                }
                q.push_back(i);
            }
            while (!q.empty() && q.front() < i - len + 1) {
                q.pop_front();
            }
            ans[len][i] = std::max(ans[len][i], w[q.front()]);
        }
    }
    for (int i = 1; i <= n; i++) {
        r[i].init(i);
    }

    std::cin >> q;

    for (int i = 1; i <= q; i++) {
        int L, R;
        std::cin >> L >> R;
        solve(L, R);
    }
    return 0;
}

/*
这个考点有金牌爷，吓哭了
*/