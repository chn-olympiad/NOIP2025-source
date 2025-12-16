#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using pii = pair<int, int>;

constexpr int N = 1e5 + 5;

int n; ll m;
pii a[N];

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	   cin >> a[i].first >> a[i].second;
	   
	sort(a + 1, a + 1 + n, [&](const pii &x, const pii &y) {return x.first + x.second < y.first + y.second;});

	int t = a[1].first + a[1].second;
	
	ll ans = m / t * 2;
	
	sort(a + 1, a + 1 + n, [&](const pii &x, const pii &y) {return x.first < y.first;});
	
	ll sum = 0;
	for (int i = 1; i <= n; i++) {
	    sum += a[i].first;
	    if (m < sum) break;
	    ll x = (m - sum) / t;
	    ans = max(ans, 2 * x + i);
    }
    
    cout << ans << "\n";

	return 0;
}
