#include <bits/stdc++.h>
#define int long long
#define inf LONG_LONG_MAX / 2
using namespace std;

const int MN = 5e3 + 3, MM = 1e4 + 3, mod = 998244353;
int n, m, a[MN];

int power(int a, int b) {
    int res = 1;
    for ( ; b ; b >>= 1, a = a * a % mod)
        if (b & 1) res = res * a % mod;
    return res;
}

namespace subA {
    void solve() {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) cin >> a[i];
        cout << power(2, n) << "\n";
    }
}
namespace sub_2 {
    int cnt = 0;
    void solve() {
        cnt = 0;
        cin >> n >> m;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        sort(a + 1, a + n + 1);

        a[1] *= 2;
        if (a[2] < a[1]) cnt = 1;

        cout << (power(2, n) - cnt + mod) % mod << "\n";
    }
}

namespace sub_baoli {
    int w[MN], cnt, res = 0, tm;
    int dp[MM];

    struct SALE {
        int val, id;
        bool operator < (const SALE &c) const {
            if (val * w[c.id] == c.val * w[id]) {
                if (val == c.val) return id < c.id;
                else return val > c.val;
            }
            return val * w[c.id] > c.val * w[id];
        }
    }e[MN];
    void dfs(int cur) {
        if (cur > n) {
            res = 0, tm = m;

            // ans
            for (int i = 0; i <= m; i++) dp[i] = 0;
            for (int i = 1; i <= n; i++)
                for (int j = m; j >= w[i]; j--)
                    dp[j] = max(dp[j], dp[j - w[i]] + a[i]);

            for (int i = 1; i <= n; i++) e[i] = {a[i], i};
            sort(e + 1, e + n + 1);
            for (int i = 1; i <= n; i++) {
                // cout << e[i].id << " ";
                if (tm < w[e[i].id]) continue;
                res += e[i].val;
                tm -= w[e[i].id];
            }
            if (res < dp[m]) cnt++;
            // cout << "\n";

            return ;
        }

        w[cur] = 1;
        dfs(cur + 1);
        w[cur] = 2;
        dfs(cur + 1);
    }

    void solve() {
        cin >> n >> m;
        cnt = 0;
        for (int i = 1; i <= n; i++) cin >> a[i], a[i] *= 2;
        sort(a + 1, a + n + 1);
        dfs(1);
        cout << (power(2, n) - cnt + mod) % mod << "\n";
    }
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    int CT, T;
    cin >> CT >> T;
    if (CT == 18 || CT == 16) while (T--) subA::solve();
    else if (CT == 17) while (T--) sub_2::solve();
    else while (T--) sub_baoli::solve();
    return 0;
}

// freopen删注释！！！！！！！！
// int已经全改为long long，记得算空间！！！
// 取模！取模！取模！取模！
// 明确题目在问什么
// 求：能够满足小R按照规则买到的糖果的原价之和
//    等于理论上的最大值的定价方案的方案数

// 加油啊你已经完成一道题了很棒了，集中注意力思考这道题！
// 10：27 鼻子堵住力呜呜呜呜呜呜，奖励自己开白3分钟到10：30
// 根本不会去打暴力了呜呜呜
// 没关系你已经很棒了