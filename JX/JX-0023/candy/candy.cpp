#include <bits/stdc++.h>
using namespace std;

#define L(i, j, k) for(int i = (j), _e = (k); i <= _e; ++i)
#define R(i, j, k) for(int i = (j), _e = (k); i >= _e; --i)
#define db(...) fprintf(stderr, __VA_ARGS__)
typedef long long ll; typedef pair<int, int> pii;

constexpr int N = 1e5 + 5;
int n; ll m;
ll a[N], b[N];

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "r", stdout);
    ios::sync_with_stdio(false); cin.tie(0);
    ll s = 1e18;
    cin >> n >> m; L(i, 1, n) cin >> a[i] >> b[i], s = min(s, a[i] + b[i]);
    sort(a + 1, a + n + 1);
    ll ans = m / s * 2;
//    db("s: %lld\n", s);
    ll cnt = 0;
    L(i, 1, n) {
        if (m >= a[i]) m -= a[i], ++cnt, ans = max(ans, cnt + m / s * 2);
        else break;
    }
    cout << ans << '\n';
}

