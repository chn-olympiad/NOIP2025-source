#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
const int MAXN = 1e5 + 10;
const ll INF = 2e18;
int n;
ll m, xx[MAXN];
pair<ll, int> w[MAXN], x[MAXN];
pair<ll, ll> c[MAXN];
bool ch[MAXN];
int main() {
	ios::sync_with_stdio(0),
	cin.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> c[i].first >> c[i].second;
		w[i] = make_pair(c[i].first + c[i].second, i);
		xx[i] = c[i].first;
	} 
	sort(w + 1, w + n + 1);
	sort(xx + 1, xx + n + 1);
	for (int i = 1; i <= n; i++) {
		xx[i] += xx[i - 1];
	}
	ll w1 = w[1].first, ans = 0;
	for (int p = 0; p <= n; p++) {
		if (1LL * p * w1 > m) break;
		ll rem = m - 1LL * p * w1;
		int l = upper_bound(xx + 1, xx + n + 1, rem) - xx - 1;
		ans = max(ans, 1LL * p * 2 + 1LL * l);
	}
	cout << ans;
	return 0;   
}
