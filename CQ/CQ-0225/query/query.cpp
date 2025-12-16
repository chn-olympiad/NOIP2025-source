// Author: lzm0107

// 12:40, expect 40

#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using aii = array<int, 2>;
using ull = unsigned long long;

const int N = 5e4, Q = 1024;

int n, a[N + 10];
int q, l[Q + 10], r[Q + 10];
ll pre[N + 10];

namespace subtask0 {
    constexpr int N = 3e3, PN2 = 8192;

    int val[N + 10][PN2 + 10];

    void solve() {
        memset(val, 0xc0, sizeof(val));
        for (int i = 1; i <= n; ++i) {
            pre[i] = pre[i - 1] + a[i];
        }
        int pn = 2 << (31 ^ __builtin_clz(n + 1));
        for (int len = 1; len <= n; ++len) {
            static int que[N + 10];
            int head = 0, tail = -1;
            for (int i = 1; i <= n; ++i) {
                while (head <= tail && que[head] < i) {
                    ++head;
                }
                if (i + len - 1 <= n) {
                    while (head <= tail && pre[i + len - 1] - pre[i - 1] >= pre[que[tail]] - pre[que[tail] - len]) {
                        --tail;
                    }
                    que[++tail] = i + len - 1;
                }
                val[i][len + pn] = pre[que[head]] - pre[que[head] - len];
            }
        }
        for (int i = 1; i <= n; ++i) {
            for (int j = pn - 1; j >= 1; --j) {
                val[i][j] = max(val[i][j << 1], val[i][j << 1 | 1]);
            }
        }
        for (int i = 1; i <= q; ++i) {
            static int k[N + 10];
            memset(k + 1, 0xc0, n * sizeof(int));
            for (int j = 1; j <= n; ++j) {
                for (int pt0 = l[i] + pn - 1, pt1 = r[i] + pn + 1; pt0 ^ pt1 ^ 1; pt0 >>= 1, pt1 >>= 1) {
                    if (pt0 & 1 ^ 1) {
                        k[j] = max(k[j], val[j][pt0 ^ 1]);
                    }
                    if (pt1 & 1) {
                        k[j] = max(k[j], val[j][pt1 ^ 1]);
                    }
                }
            }
            ull res = 0;
            for (int j = 1; j <= n; ++j) {
                res ^= (ull)j * k[j];
            }
            cout << res << '\n';
        }
    }

    bool check() {
        return n <= N;
    }
}

namespace subtask1 {
    void solve() {
        for (int i = 1; i <= q; ++i) {
            static ll k[N + 10];
            memset(k + 1, 0xc0, n * sizeof(ll));
            static int que[N + 10];
            int head = 0, tail = -1;
            for (int j = 1; j <= n; ++j) {
                while (head <= tail && que[head] < j) {
                    ++head;
                }
                if (j + l[i] - 1 <= n) {
                    while (head <= tail && pre[j + l[i] - 1] - pre[j - 1] >= pre[que[tail]] - pre[que[tail] - l[i]]) {
                        --tail;
                    }
                    que[++tail] = j + l[i] - 1;
                }
                k[j] = pre[que[head]] - pre[que[head] - l[i]];
            }
            ull res = 0;
            for (int j = 1; j <= n; ++j) {
                res ^= (ull)k[j] * j;
            }
            cout << res << '\n';
        }
    }

    bool check() {
        for (int i = 1; i <= q; ++i) {
            if (l[i] != r[i]) {
                return false;
            }
        }
        return true;
    }
}

namespace subtask2 {
    constexpr int LEN = 32;
    vector<array<ll, N + 10>> k[LEN + 2];

    ll val[LEN + 2][N + 10];

    void solve() {
        for (int i = 1; i <= LEN; ++i) {
            k[i].resize(LEN - i + 1);
        }
        for (int i = 1; i <= LEN; ++i) {
            static int que[N + 10];
            int head = 0, tail = -1;
            for (int j = 1; j <= n; ++j) {
                while (head <= tail && que[head] < j) {
                    ++head;
                }
                if (j + i - 1 <= n) {
                    while (head <= tail && pre[j + i - 1] - pre[j - 1] >= pre[que[tail]] - pre[que[tail] - i]) {
                        --tail;
                    }
                    que[++tail] = j + i - 1;
                }
                val[i][j] = pre[que[head]] - pre[que[head] - i];
            }
        }
        for (int i = 1; i <= LEN; ++i) {
            for (int j = 1; j <= n; ++j) {
                k[i][0][j] = val[i][j];
            }
            for (int j = 1; i + j <= LEN; ++j) {
                for (int l = 1; l <= n; ++l) {
                    k[i][j][l] = max(k[i][j - 1][l], val[i + j][l]);
                }
            }
        }
        for (int i = 1; i <= q; ++i) {
            ull res = 0;
            for (int j = 1; j <= n; ++j) {
                res ^= (ull)k[l[i]][r[i] - l[i]][j] * j;
            }
            cout << res << '\n';
        }
    }

    bool check() {
        for (int i = 1; i <= q; ++i) {
            if (r[i] > LEN) {
                return false;
            }
        }
        return true;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
    }
    cin >> q;
    for (int i = 1; i <= q; ++i) {
        cin >> l[i] >> r[i];
    }
    if (subtask0::check()) {
        subtask0::solve();
    } else if (subtask1::check()) {
        subtask1::solve();
    } else if (subtask2::check()) {
        subtask2::solve();
    }
    return 0;
}