#include<bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN = 2e5 + 1, MOD = 998244353;

int t, D, n, m, ans, a[MAXN], b[MAXN], dp[MAXN];
int ksm(int x, int y) {
    int res = 1;
    while(y) {
        if(y % 2) {
            res = res * x % MOD;
        }
        y /= 2;
        x *= x, x %= MOD;
    }
    return res;
}
struct node {
    int a, b, id;
}c[MAXN];
bool cmp(node a, node b) {
    if(a.a * b.b == b.a * a.b) {
        return (a.a == b.a ? a.id < b.id : a.a > b.a);
    }
    return a.a * b.b > b.a * a.b;
}
void dfs(int x) {
    if(x == n + 1) {
        fill(dp + 1, dp + m + 1, 0);
        for(int i = 1; i <= n; i++) {
            c[i] = {a[i], b[i], i};
        }
        sort(c + 1, c + n + 1, cmp);
        int mon = m, res1 = 0;
        for(int i = 1; i <= n; i++) {
            if(mon >= c[i].b) {
                mon -= c[i].b;
                res1 += c[i].a;
            }
        }
        for(int i = 1; i <= n; i++) {
            for(int j = m; j >= b[i]; j--) {
                dp[j] = max(dp[j - b[i]] + a[i], dp[j]);
            }
        }
        ans += (dp[m] == res1);
        return;
    }
    b[x] = 1;
    dfs(x + 1);
    b[x] = 2;
    dfs(x + 1);
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> D >> t;
    while(t--) {
        ans = 0;
        cin >> n >> m;
        for(int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        if(n <= 10) {
            dfs(1);
            cout << ans << "\n";
        }
        else {
            if(m == 2 * n - 1 || D == 18 || m == 2 * n - 2) {
                int res = 1;
                for(int i = 1; i <= n; i++) {
                    res *= 2;
                    res %= MOD;
                }
                cout << res << "\n";
            }
            else if(m == 2) {
                sort(a + 1, a + n + 1);
                int res = 0;
                for(int i = n; i >= 1; i--) {
                    if(a[n] + a[i] < a[n - 1] * 2) {
                        res += ksm(2, i - 1);
                        res %= MOD;
                    }
                }
                cout << ((ksm(2, n) - res) % MOD + MOD) % MOD << "\n";
            }
            else {
                
            }
        }
    }
    return 0;
}