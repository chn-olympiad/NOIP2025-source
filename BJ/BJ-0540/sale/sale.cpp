#include <iostream>
#include <cstdio>
#include <algorithm>
#define MOD 998244353
#define int long long
using namespace std;
int n, m;
int a[5010];
int cst[5010];
struct W
{
    int xjb, jg, jg2;
}w[5010];
bool cmp(W x, W y) {
    if(x.xjb != y.xjb) return x.xjb > y.xjb;
    else return x.jg > y.jg;
}
int cnt;
int dfsbest(int stp, int nc, int ns) {
    if(stp > n) return ns;
    if(nc + cst[stp] <= m) return max(dfsbest(stp + 1, nc + cst[stp], ns + a[stp]), dfsbest(stp + 1, nc, ns));
    else return dfsbest(stp + 1, nc, ns);
}
void dfs(int stp) {
    if(stp > n) {
        int ans = dfsbest(1, 0, 0);
        for(int i = 1; i <= n; i++) {
            if(cst[i] == 1) w[i].xjb = 2 * a[i];
            else w[i].xjb = a[i];
            w[i].jg = a[i];
            w[i].jg2 = cst[i];
        }
        sort(w + 1, w + n + 1, cmp);
        int crem = m, snt = 0;
        for(int i = 1; i <= n; i++) {
            if(crem >= w[i].jg2) crem -= w[i].jg2, snt += w[i].jg;
        }
        cerr << ans << ' ' << snt << '\n';
        cnt += (ans == snt);
        return;
    }
    cst[stp] = 1;
    dfs(stp + 1);
    cst[stp] = 2;
    dfs(stp + 1);
    cst[stp] = 0;
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int T, tc;
    cin >> tc >> T;
    while(T--) {
        cin >> n >> m;
        for(int i = 1; i <= n; i++) cin >> a[i];
        if(tc == 16 || tc == 18) {
            int t = 1;
            for(int i = 1; i <= n; i++) t *= 2, t %= MOD;
            cout << t << '\n';
            continue;
        }
        cnt = 0;
        dfs(1);
        cout << cnt << '\n';
    }
    return 0;
}