#include <bits/stdc++.h>

#define ll long long

using namespace std;

const int maxn = 1e5 + 15;

ll x[maxn], y[maxn];

void solve() {
    int n, m;
    cin >> n >> m;

    ll mins = 3e9;

    for(int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        mins = min(mins, x[i] + y[i]);
    }

    sort(x + 1, x + 1 + n);

    ll cost = 0;
    ll ans = (m / mins) * 2;

    for(int i = 1; i <= n; i++) {
        cost += x[i];
        ans = max(ans, ((m - cost) / mins) * 2 + i);
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);

    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    int T = 1;

    while(T--) {
        solve();
    }

    return 0;
}

// solved 8:46