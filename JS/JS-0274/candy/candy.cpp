#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n, m, x[100005], y[100005], ans, b[100005], c[100005], cnt, minn = 1e18;
ll calc(ll k){
	ll res = 0, tot = 0, i;
	if(k > 2){
		for(i = 1; i <= cnt; i++){
			if(b[i] * 1.0 > minn * 1.0 / 2.0 || i == k - 2) break;
			res += b[i];
			// out << "buy: " << b[i] << " ";
			tot++;
		}
	}
	ll times = (k - tot) / 2;
	res += minn * times;
	tot += 2 * times;
	if(tot < k){
		if(i <= cnt) res += b[i];
		else res += c[1];
	}
	// cout << k << " " << res << endl;
	return res;
}
ll calc2(){
	ll times = m / minn, res = 0;
	m -= times * minn;
	res += 2 * times;
	for(ll i = 1; i <= cnt; i++){
		if(m >= b[i]){
			m -= b[i];
			res++;
		} else return res;
	}
	for(ll i = 1; i <= n; i++){
		if(m >= c[i]){
			m -= c[i];
			res++;
		} else return res;
	}
	return res;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(ll i = 1; i <= n; i++){
		cin >> x[i] >> y[i];
		c[i] = max(x[i], y[i]);
		if(x[i] < y[i]) b[++cnt] = x[i];
		minn = min(minn, x[i] + y[i]);
	}
	sort(b + 1, b + cnt + 1);
	sort(c + 1, c + n + 1);
	for(ll i = 1; i <= 10; i++) calc(i);
	ll l = 1, r = m, mid;
	while(l < r){
		mid = (l + r + 1) >> 1;
		ll res = calc(mid);
		if(res <= m) l = mid;
		else r = mid - 1;
	}
	cout << max(l, calc2()) << endl;
	return 0;
}