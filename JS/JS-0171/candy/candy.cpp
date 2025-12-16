#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 1e5+5;
const int INF = 0x3f3f3f3f3f3f3f3f;
int n, m, mia = INF, a[N], s[N], ans;
vector<int> cnt;

signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    #ifndef MD
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    #endif
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        int x, y;
        cin >> x >> y;
        mia = min(mia, x+y);
        a[i] = x;
    }
    sort(a+1, a+n+1);
    for (int i = 1; i <= n; ++i) s[i] = s[i-1]+a[i];
    int cp = m/mia;
    ans = cp * 2;
    int left = m - cp*mia;
    cp = min(cp, n);
    for (int i = 1; i <= n; ++i) {
        int back = max(0ll, (int)ceil((double)(s[i]-left)/mia)*2ll);
        if (i > back) cnt.push_back(ans+i-back);
    }
    for (auto i : cnt) if (i > ans) ans = i;
    cout << ans << "\n";
    return 0;
}