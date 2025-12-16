#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll MAXN = 1e5 + 5;
ll n, m;
ll a[MAXN];
ll s[MAXN];
ll zx = 1e18;
ll serch(ll pr, ll st) {
    ll cnt = 0;
    cnt += pr / zx * 2;
    pr -= cnt / 2 * zx;
    ll l = st + 1, r = n, ans = st;
    while(l <= r) {
        ll mid = l + r >> 1;
        if(s[mid] - s[st] <= pr)
            l = mid + 1, ans = mid;
        else
            r = mid - 1;
    }
    // cout << pr<< " : " << ans << " " << cnt << " " << s[ans] << " " << s[st] << "\n";
    return ans + cnt;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);     cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        ll b;
        cin >> a[i] >> b;
        zx = min(zx, a[i] + b);
    }
    sort(a + 1, a + n + 1);
    ll ans = 0;
    for(int i = 1; i <= n; i++)
        s[i] = s[i - 1] + a[i];
    for(int i = 1; i <= n; i++)
        ans = max(ans, serch(m - s[i], i));
    ans = max(ans, serch(m, 0));
    cout << ans;
    return 0;
}