#include <bits/stdc++.h>
#define all(a) a.begin(), a.end()
#define PII pair<int, int>
#define INF 100000000000000007
#define cmin(a, b) a = min(a, b)
//¼ÓÇ¿ºìA 
using namespace std;
using ll = long long;

const int N = 1e5 + 5;

int n; ll m;
ll b[N];

inline void solve() {
	cin >> n >> m;
	ll ans = 0;
	ll num = INF, sum = 0;
	for(int i = 1; i <= n; ++i) {
		ll x, y;
		cin >> x >> y;
		cmin(num, x + y);
		b[i] = x;
	}
	ans = m / num * 2;
	sort(b + 1, b + n + 1);
	for(int i = 1; i <= n; ++i) {
		sum += b[i];
		if(sum > m) break;
		ans = max(ans, i + (m - sum) / num * 2);
	}
	cout << ans << "\n";
	return ;
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	solve();
	return 0;
} 
