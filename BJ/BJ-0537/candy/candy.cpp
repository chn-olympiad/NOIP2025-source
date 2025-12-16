#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
struct node {
    ll x, y;
} a[100005];
bool cmp(node r, node p) {
    if (r.x != p.x) return r.x < p.x;
    else return r.y < p.y;
}
ll cnt = 1e18, w, r;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ll n, m; cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
        if (a[i].x + a[i].y < cnt) {
            cnt = a[i].x + a[i].y;
            w = i;
        }
    }
    r = a[w].x;
    a[w].x = 1e18;
    ll ans = m / cnt * 2;
    if (m % cnt >= r) ans++;
    sort(a + 1, a + n + 1, cmp);
    w = 0;
    for (int i = 1; i <= n; i++) {
        ll ans1 = (m - w - a[i].x) / cnt * 2;
        ans1 += i;
        if ((m - w - a[i].x) % cnt >= r) ans1++;
        if (ans1 > ans) ans = ans1;
        w += a[i].x;
    }
    cout << ans;
    return 0;
}
