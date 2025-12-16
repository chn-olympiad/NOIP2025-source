/*
I love Chtholly forever
If happiness has a color, it must be the blue dyed by the last red.
*/

#include <bits/stdc++.h>
#define fi first
#define se second
#define mkp make_pair
#define pb push_back
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
const ll N = 1e5 + 5, INF = 0x3f3f3f3f3f3f3f3f;
ll n, m, x[N], y[N], minn = INF, res, ans;
struct qwq {
	ll x, pos, c;
};

bool operator<(const qwq& u, const qwq& v) {
	return u.x > v.x;
}

priority_queue<qwq> q;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
	cin >> n >> m;
	for(ll i = 1; i <= n; ++ i) {
		cin >> x[i] >> y[i];
		minn = min(minn, x[i] + y[i]);
	}
	for(ll i = 1; i <= n; ++ i) q.push({x[i], i, 0});
	ans = m / minn * 2;
	while(q.size()) {
		qwq g = q.top();
		q.pop();
		if(g.x > m) break;
		m -= g.x;
		res ++;
		ans = max(res + m / minn * 2, ans);
		if(!g.c) q.push({y[g.pos], g.pos, 1});
	}
	cout << ans;
	return 0;
}

