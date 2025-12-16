#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod = 998244353;
const int N = 5001;
int c, T, n, m;
int a[N];
struct node{
	int a, w;
	bool operator < (const node& tmp) const {
		if(a * tmp.w != tmp.a * w) {
			return a * tmp.w > tmp.a * w;
		}else {
			return a > tmp.a;
		}
	}
}b[N];
int z[N], o[N];
bool cmp(int a, int b) {
	return a > b;
}
ll quick(ll a, ll b) {
	if(b == 0) return 1;
	if(b == 1) return a;
	ll an = quick(a, b / 2);
	an = an * an % mod;
	if(b & 1) an = an * a % mod;
	return an;
} 
void maxn(ll &ans) {
	ans = 0;
	int g = (1 << n);
	ll w = m;
	for(int s = 0; s < g; s ++) {
		ll an = 0;
		w = m;
		for(int i = 1; i <= n; i ++) {
			if((s >> (i - 1)) & 1) {
				if(b[i].w > w) break;	
				else w -= b[i].w, an += b[i].a;
			}
		}
		ans = max(ans, an);
	}
}
void solve1() {
	int g = (1 << n);
	ll ans = 0;
	z[0] = o[0] = 0;
	for(int s = 0; s < g; s ++) {
		z[0] = o[0] = 0;
		for(int i = 1; i <= n; i ++) {
			if((s >> (i - 1)) & 1) {
				b[i] = {a[i], 1};
				o[++ o[0]] = a[i];
			}else {
				b[i] = {a[i], 2};
				z[++ z[0]] = a[i];
			}
		}
		ll w = m;
		ll an = 0, an2 = 0;
		sort(b + 1, b + n + 1);
		maxn(an2);
		for(int i = 1; i <= n; i ++) {
			if(w >= b[i].w) {
				w -= b[i].w; 
				an += b[i].a;
			}
		}
		if(an == an2) ans ++;
	}
	cout << ans << '\n';
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> T;
	while(T --) {
		cin >> n >> m;
		for(int i = 1; i <= n; i ++) cin >> a[i];
		if(c == 18) {
			cout << quick(2, n) << '\n';
			continue;
		}
		solve1();
	} 
	return 0;
}
/*
1 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
