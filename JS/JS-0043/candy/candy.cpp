#include <bits/stdc++.h>
#define int long long
#define N 100005
using namespace std;
int a[N], b[N], s[N], pre[N], tot, n, m, flg;
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> a[i] >> b[i];
        s[i] = a[i]+b[i];
    }
    sort(s+1, s+n+1);
    for(int i = 1; i <= n; i++) if(a[i]+b[i] == s[1] && (!flg || a[flg] > a[i])) flg = i;
    for(int i = 1; i <= n; i++) if(i != flg) pre[++tot] = a[i];
    sort(pre+1, pre+tot+1);
    int breakpoint = 0, maxn = 0, ans = 0;
    for(int i = 1; i <= tot; i++) pre[i] += pre[i-1];
    for(int i = 0; i <= tot; i++) {
        ans = max(ans, i+((m-pre[i]) / s[1]) * 2ll+(((m-pre[i]) % s[1]) >= a[flg]));
    }
    cout << ans;
    return 0;
}
