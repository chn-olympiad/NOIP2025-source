#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using pr = pair<ll, ll>;
const int N = 1e5 + 5;
ll n, m, a[N], b[N], ans;
priority_queue<pr, vector<pr>, greater<pr>> q;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for(int i = 1;i <= n;i++) {
		scanf("%lld%lld", &a[i], &b[i]);
	}
	int pos = 1;
	for(int i = 1;i <= n;i++) {
		if(a[i] + b[i] < a[pos] + b[pos] || (a[i] + b[i] == a[pos] + b[pos] && a[i] < a[pos])) pos = i;
	}
	for(int i = 1;i <= n;i++) if(pos != i) q.push({a[i], i});
	ll k = a[pos] + b[pos];
	ans += m / k * 2;
	m %= k;
	while(q.size() >= 2) {
		ll u1 = q.top().first, v1 = q.top().second; q.pop();
		ll u2 = q.top().first, v2 = q.top().second; q.pop();
		if(u1 + u2 < k) {
			m += k - (u1 + u2);
			if(v1 <= n) q.push({b[v1], v1 + n});
			if(v2 <= n) q.push({b[v2], v2 + n});
		} else {
			q.push({u1, v1}); q.push({u2, v2}); break;
		}
	}
	//q.push({a[pos], pos});
	ans += m / k * 2; m %= k;
	while(!q.empty()) {
		ll u = q.top().first, v = q.top().second; q.pop();
		if(u <= m) {
			ans++; m -= u;
			if(v <= n) q.push({b[v], v + n});
			else break;
		}
	}
	printf("%lld\n", ans);
	return 0;
}