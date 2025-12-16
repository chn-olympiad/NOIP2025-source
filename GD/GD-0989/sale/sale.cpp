#include <bits/stdc++.h>
using namespace std;
const int N = 20, mod = 998244353;
#define int long long

int n, m;

long long dp[N * 2];

struct node {
    int a, w, id;
} e[N];

void caseA() {
    int ans = 0;
    for(int i = 0; i < (1 << n); i++) {
        sort(e + 1, e + n + 1, [](node x, node y) {
            return x.id < y.id;
        });
        for(int j = 1; j <= n; j++) {
            e[j].w = ((i >> (j - 1)) & 1) + 1;
        }

        sort(e + 1, e + n + 1, [](node x, node y) {
            if(x.a * y.w == x.w * y.a && x.a != y.a) return x.a > y.a;
            else if(x.a * y.w == x.w * y.a) return x.id < y.id;
            else return x.a * y.w > x.w * y.a; 
        });

        int m1 = m;

        memset(dp, 0, sizeof(dp));

        for(int j = 1; j <= n; j++) {
            for(int k = m; k >= e[j].w; k--) {
                dp[k] = max(dp[k], dp[k - e[j].w] + e[j].a);
            }
        }

        long long ww = 0;
        for(int j = 1; j <= n; j++) {
            if(m1 >= e[j].w) m1 -= e[j].w, ww += e[j].a;
        }
        if(dp[m] == ww) ans++;
    }

    cout << ans << '\n';
}

void caseB() {
    long long p = 1;
    for(int i = 1; i <= n; i++) p = p * 2 % mod;

    cout << p << '\n';
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    int c, t; cin >> c >> t;

    while(t--) {
        cin >> n >> m;
        for(int i = 1; i <= n; i++) {
            cin >> e[i].a;
            e[i].w = 0;
            e[i].id = i;
        }

        if(c <= 5) caseA();
        else if(c == 18) caseB();
    }
}   