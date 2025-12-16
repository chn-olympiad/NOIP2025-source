#include <bits/stdc++.h>
using namespace std;
#define int long long
#define MAXN 100005

int n, m; int x[MAXN], y[MAXN];

signed main(){
    freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    cin >> n >> m; int mnn(INT_MAX), ans(0); for (int i(1); i<=n; ++i) cin >> x[i] >> y[i], mnn = min(mnn, x[i]+y[i]);
    sort(x+1, x+n+1); for (int i(0), s(0); i<=n; ++i) if (m >= (s += x[i])) ans = max(ans, (m-s)/mnn*2+i); cout << ans;

    return 0;
}