#include <bits/stdc++.h>
#define ll long long
#define db double
#define ull unsigned long long
#define uint unsigned int

#define endl "\n"
#define all(x) x.begin(), x.end()
#define all1(x) x.begin() + 1, x.end()

#define pii pair<int, int>
#define pll pair<ll, ll>

using namespace std;

void solve() {
    ll n, m; cin >> n >> m;
    ll ans = 0;
    vector<pll> a(n + 1), b(n + 1), c(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i].first >> a[i].second;
        b[i].first = a[i].first + a[i].second, b[i].second = i;
        c[i].first = a[i].first, c[i].second = i;
    }
    sort(all1(b));
    sort(all1(c));
    int pos = b[1].second;
    ll sum = b[1].first;
    
    ans = 2 * (m / sum);
    if (m - sum * (m / sum) >= a[pos].first) ans += 1;

    ll pre = 0, mm, res, mid;
    ll flag = 0;
    for (int i = 1; i <= n; i++) {
        if (c[i].first > sum / 2) break;
        if (c[i].second == pos) {
            flag = 1;
            continue;
        }
        pre += c[i].first;
        mm = m - pre;
        mid = mm / sum;
        res = mid * 2 + i - flag + (mm - mid * sum >= a[pos].first ? 1 : 0);
        ans = max(res, ans);
    }
    cout << ans << endl;
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    int T = 1;
    // cin >> T;

    while (T--) {
        solve();
    }

    return 0;
}