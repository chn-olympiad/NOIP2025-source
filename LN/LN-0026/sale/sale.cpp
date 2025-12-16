#include<bits/stdc++.h>
#define FILE "sale"
using namespace std;
using i64 = long long;

namespace FakeWilson {
const int mod = 998244353;
const int N = 5e3 + 5;
int a[N], w[N], b[N], c[N], d[N], ppw[N];
i64 dp[N][N];

bool cmp(int x, int y) {
    if(1.0 * a[x] / w[x] != 1.0 * a[y] / w[y]) return 1.0 * a[x] / w[x] > 1.0 * a[y] / w[y];
    else {
        if(a[x] != a[y]) return a[x] > a[y];
        return x < y;
    }
}

bool check(int n, int m) {
    int cnt1 = 0, cnt2 = 0;
    for(int i = 1; i <= n; i++) {
        if(w[i] == 1) b[++cnt1] = a[i];
        else c[++cnt2] = a[i];
        d[i] = i;
    }
    sort(d + 1, d + 1 + n, cmp);
    i64 ans1 = 0, ans2 = 0;
    int tmpM = m;
    for(int i = 1; i <= n; i++) {
        if(m >= w[d[i]]) {
            ans1 += a[d[i]];
            m -= w[d[i]];
        }
    }
    m = tmpM;
    for(int i = 1; i <= n; i++) {
        for(int j = 0; j <= m; j++) {
            dp[i][j] = 0;
        }
    }
    for(int i = 1; i <= n; i++) {
        for(int j = 0; j <= m; j++) {
            dp[i][j] = dp[i - 1][j];
            if(j >= w[i]) dp[i][j] = max(dp[i][j], dp[i - 1][j - w[i]] + a[i]);
        }
    }
    ans2 = dp[n][m];
    return ans1 == ans2;
}

bool cmp2(int x, int y) {
    return a[x] < a[y];
}

void solve1() {
    int n, m;
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++) scanf("%d", a + i);
    int ans = 0;
    for(int S = 0; S <= (1 << n) - 1; S++) {
        for(int i = 1; i <= n; i++) {
            if(S & (1 << (i - 1))) w[i] = 1;
            else w[i] = 2;
        }
        if(check(n, m)) ans++;
    }
    printf("%d\n", ans);
}

void solve2() {
    int n, m;
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++) scanf("%d", a + i);
    int pw = 1;
    for(int i = 1; i <= n; i++) pw = 2LL * pw % mod;
    printf("%d\n", pw);
}

void solve3() {
    int n, m;
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++) scanf("%d", a + i);
    int pw = 1; ppw[0] = 1;
    for(int i = 1; i <= n - 1; i++) pw = 2LL * pw % mod;
    for(int i = 1; i <= n; i++) ppw[i] = 2LL * ppw[i - 1] % mod;
    for(int i = 1; i <= n; i++) b[i] = i;
    sort(b + 1, b + 1 + n, cmp2);
    int ans = 0;
    for(int i = 1; i <= n - 1; i++) {
        for(int j = 0; j < i; j++) {
            int x = b[i], y = b[j], z = b[n];
            w[x] = w[y] = 1, w[z] = 2;
            if(a[x] + a[y] == a[z]) ans = (ans + ppw[j - 1]) % mod;
            else if(a[x] + a[y] < a[z]) {
                if(!cmp(x, z)) {
                    if(j == 0) ans = (ans + 1) % mod;
                    else ans = (ans + ppw[j - 1]) % mod;
                }
            } else {
                if(cmp(x, z)) {
                    if(j == 0) ans = (ans + 1) % mod;
                    else ans = (ans + ppw[j - 1]) % mod;
                }
            }
        }
    }
    printf("%d\n", (pw + ans + 1) % mod);
}

signed main() {
    int c, T;
    scanf("%d%d", &c, &T);
    if(c <= 5) while(T--) solve1();
    else if(c == 18) while(T--) solve2();
    else if((7 <= c && c <= 9) || (c == 14) || (c == 15)) while(T--) solve3();
    return 0;
}

}

signed main() {
    freopen(FILE".in", "r", stdin);
    freopen(FILE".out", "w", stdout);
    return FakeWilson::main();
}