#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>
using namespace std;

using LL = long long;

struct Item {
    LL id, v, w;
    double rate;
};

bool operator < (Item x, Item y) {
    if (x.rate != y.rate) {
        return x.rate > y.rate;
    }
    if (x.v != y.v) {
        return x.v > y.v;
    }
    return x.id < y.id;
}

const LL INF = 1e9 + 10;
const LL MOD = 998244353;
const LL N = 30;
LL a[N], dp[N][2 * N];

LL solve_small(LL n, LL m) {
    // n should be less than 20
    LL cnt = 0;
    for (LL state = 0; state < (1 << n); state++) {
        vector<Item> items;
        items.push_back({INF, INF, INF, INF});
        for (LL i = 1; i <= n; i++) {
            LL v = a[i];
            LL w = ((state >> (i - 1)) & 1) + 1;
            items.push_back({i, v, w, double(v) / w});
        }
        sort(items.begin(), items.end());
        LL val = 0;
        LL money = m;
        for (LL i = 1; i <= n; i++) {
            if (money >= items[i].w) {
                money -= items[i].w;
                val += items[i].v;
            }
        }
        memset(dp, 0, sizeof(dp));
        for (LL i = 1; i <= n; i++) {
            for (LL j = 1; j <= m; j++) {
                dp[i][j] = dp[i - 1][j];
                if (j >= items[i].w) {
                    dp[i][j] = max(dp[i][j], dp[i - 1][j - items[i].w] + items[i].v);
                }
            }
        }
        cnt += (val == dp[n][m]);
    }
    return cnt % MOD;
}

/*
LL solve_m_2() {
    // m should equal to 2;
}

LL solve_m_2n_1() {
    // m should equal to 2 * n - 1
}

LL solve_m_2n_2() {
    // m should equal to 2 * n - 2
}

LL solve_all_same() {
    // a[i] should be the same
}
*/

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    //ios::sync_with_stdio(false);
    //cin.tie(nullptr);

    LL _, t;
    cin >> _ >> t;
    while (t--) {
        LL n, m;
        cin >> n >> m;
        bool all_same = true;
        for (LL i = 1; i <= n; i++) {
            cin >> a[i];
            if (i > 1 && a[i] != a[i - 1]) {
                all_same = false;
            }
        }
        if (n <= 20) {
            cout << solve_small(n, m) << endl;
            /*
        } else if (m == 2) {
            cout << solve_m_2() << endl;
        } else if (m == 2 * n - 1) {
            cout << solve_m_2n_1() << endl;
        } else if (m == 2 * n - 2) {
            cout << solve_m_2n_2() << endl;
        } else if (all_same) {
            cout << solve_all_same() << endl;
        } else {
            cout << 0 << endl;
            */
        }
    }

    fclose(stdin);
    fclose(stdout);
}
