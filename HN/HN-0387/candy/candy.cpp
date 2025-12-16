#include <bits/stdc++.h>

#define debug(x) (cout << #x << " " << x << "\n")

using namespace std;

using ll = long long;

const int N = 1e5 + 5;

ll n, m, x[N], y[N], mini = 1e18, ans;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n >> m;
    for (ll i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        mini = min(mini, x[i] + y[i]);
    }
    sort(x + 1, x + 1 + n);
    ll sum = 0;
    for (ll i = 0; i <= n; i++) {
        sum += x[i];
        if (m < sum) break;
        ans = max(ans, i + (m - sum) / mini * 2);
    }
    cout << ans;
	return 0;
}
