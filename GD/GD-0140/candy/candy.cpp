#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef pair<ll, ll> pii;
#define fi first
#define se second
#define mkp make_pair
#define pb emplace_back

const int N = 1e5 + 5;
 
ll n, m;
pii c[N];
ll c2[N];

void slv() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		cin >> c[i].fi >> c[i].se, c2[i] = c[i].fi + c[i].se;
	sort(c + 1, c + n + 1);
	sort(c2 + 1, c2 + n + 1);
	
	ll ans = 0;
	ll sum = 0;
	for (int i = 0; i <= n; i++) {
		if (i)
			sum += c[i].fi;
		if (sum > m)
			break;
		ll res = i;
		ll rem = m - sum;
		res += 2 * (rem / c2[1]);
		ans = max(ans, res);
	}
	cout << ans << '\n';
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int T = 1;
//	cin >> T;
	while (T--)
		slv();
	return 0;
}
