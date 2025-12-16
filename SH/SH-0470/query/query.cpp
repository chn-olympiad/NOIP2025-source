#include <bits/stdc++.h>

#define int long long
#define INL __attribute__((always_inline)) inline

constexpr int N = 50'005;
constexpr int Q = 1'030;
constexpr int INF = 1e18;

using pii = std::pair<int, int>;
using u64 = unsigned long long;

int n, Qn;
int a[N], s[N], ind[Q], ans[Q][N];
bool vis[Q];
std::vector<int> g[Q];
pii qry[Q];
std::queue<pii> q; // first: qid, second: from

INL void update(const int &u, const int &k, const int &len) {
    for (int i = std::max(1ll, k - len + 1); i + len - 1 <= n && i <= k; ++i) {
        int j = i + len - 1;
        ans[u][k] = std::max(ans[u][k], s[j] - s[i - 1]);
    }
}

namespace fio {
    INL int read() {
        char ch = 0;
        int res = 0, f = 1;
        while (ch > '9' || ch < '0') {
            ch = getchar_unlocked();
            if (ch == '-') f = -1;
        }
        while (ch >= '0' && ch <= '9')
            res = res * 10 + ch - '0', ch = getchar_unlocked();
        return f * res;
    }
    INL void write(u64 val) {
        static char buf[25];
        if (val == 0) {
            putchar_unlocked('0');
            return;
        }
        int i = 0;
        for (i = 0; val != 0; ++i)
            buf[i] = val % 10 + '0', val /= 10;
        while (i--)
            putchar_unlocked(buf[i]);
    }
}

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    n = fio::read();
    for (int i = 1; i <= n; ++i) {
        a[i] = fio::read();
        s[i] = s[i - 1] + a[i];
    }
    Qn = fio::read();
    bool flag = true;
    for (int i = 1; i <= Qn; ++i) {
        qry[i].first = fio::read(), qry[i].second = fio::read();
        if (flag && i != 1 && (qry[i].first != qry[i - 1].first || qry[i].second != qry[i - 1].second))
            flag = false;
    }
    if (flag) { // 特殊性质 A
        const int &L = qry[1].first, &R = qry[1].second;
        for (int k = 1; k <= n; ++k) {
            ans[1][k] = -INF;
            for (int len = L; len <= R; ++len) {
                update(1, k, len);
            }
        }
        int _qaq = Qn;
        while (_qaq--) {
            u64 res = 0;
            for (int j = 1; j <= n; ++j) {
                res ^= 1ull * j * ans[1][j];
            }
            fio::write(res);
            putchar_unlocked('\n');
        }
        return 0;
    }
    for (int i = 1; i <= Qn; ++i) {
        for (int j = 1; j <= Qn; ++j) {
            if (j == i)
                continue;
            if (qry[j].first >= qry[i].first && qry[j].second <= qry[i].second) {
                g[j].emplace_back(i);
                ++ind[i];
            }
        }
    }
    for (int i = 1; i <= Qn; ++i) {
        if (ind[i] == 0) {
            vis[i] = true;
            q.emplace(pii{i, 0});
        }
    }
    while (!q.empty()) {
        const int u = q.front().first, from = q.front().second,
            &L = qry[u].first, &R = qry[u].second;
        q.pop();
        if (from == 0) {
            for (int k = 1; k <= n; ++k) {
                ans[u][k] = -INF;
                for (int len = L; len <= R; ++len) {
                    update(u, k, len);
                }
            }
        } else {
            const int &L0 = qry[from].first, &R0 = qry[from].second;
            for (int k = 1; k <= n; ++k) {
                ans[u][k] = ans[from][k];
                for (int len = L; len < L0; ++len) {
                    update(u, k, len);
                }
                for (int len = R; len > R0; --len) {
                    update(u, k, len);
                }
            }
        }
        // 至此，ans[u] 计算完毕，将后续询问入队
        for (const int &v : g[u]) {
            if (vis[v]) continue;
            vis[v] = true;
            q.emplace(pii{v, u});
        }
    }
    for (int i = 1; i <= Qn; ++i) {
        u64 res = 0;
        for (int j = 1; j <= n; ++j) {
            res ^= 1ull * j * ans[i][j];
        }
        fio::write(res);
        putchar_unlocked('\n');
    }
}