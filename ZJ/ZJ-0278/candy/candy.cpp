#include <bits/stdc++.h>
using namespace std;
//#define int long long
typedef long long ll;
const int N = 2e5 + 10;
const int mod = 1e9 + 7, base = 233;
const double eps = 1e-8;
const ll inf = 1e17;
ll n, m, x[N], y[N], sum[N], id, val, ans;
pair<ll, ll> b[N];
inline ll read(){
	ll x = 0, m = 1;
	char ch = getchar();
	while(!isdigit(ch)){
		if(ch == '-') m = -1;
		ch = getchar();
	}
	while(isdigit(ch)){
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar();
	}
	return x * m;
}
inline void write(ll x){
	if(x < 0){
		putchar('-');
		write(-x);
		return;
	}
	if(x >= 10) write(x / 10);
	putchar(x % 10 + '0');
}
inline void Freopen(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
}
inline void solve(){
	n = read(), m = read();
	for(int i = 1; i <= n; ++ i) x[i] = read(), y[i] = read(), b[i].first = x[i], b[i].second = i;
	val = inf, sort(b + 1, b + 1 + n);
	for(int i = 1; i <= n; ++ i) if(x[i] + y[i] < val) val = x[i] + y[i], id = i;
	for(int i = 1; i <= n; ++ i) sum[i] = sum[i - 1] + (b[id].second != i) * b[i].first;
	for(int i = 0; i <= n; ++ i){
		ll now = i - (id <= i), mm = m;
		mm -= sum[i];
		now += mm / val * 2, mm %= val;
		now += (x[id] <= mm);
		ans = max(ans, now);
	}
	write(ans);
}
signed main(){
	Freopen();
	int T = 1;
//	T = read();
	while(T --) solve();
	return 0;
}
/*
2 10
4 1
3 3
*/
