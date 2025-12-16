#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
const int N = 5e3, MOD = 998244353;
int c, t, x, n, m, l[N + 5];
ll ans, s1, s2, a[N + 5];

inline bool cmp1(int i, int j){
	if(a[i] * ((x >> i & 1) ? 1 : 2) != a[j] * ((x >> j & 1) ? 1 : 2)) return a[i] * ((x >> i & 1) ? 1 : 2) > a[j] * ((x >> j & 1) ? 1 : 2);
	else if(a[i] != a[j]) return a[i] > a[j];
	else return i < j;
}

inline bool cmp2(int i, int j){ return a[i] > a[j]; }

inline ll gs(){
	ll sm = 0;
	int t = m;
	for(int i = 0; i < n; ++ i) if(t >= ((x >> l[i] & 1) ? 2 : 1)){
		t -= ((x >> l[i] & 1) ? 2 : 1);
		sm += a[l[i]];
	}
	return sm;
}

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> c >> t;
	while(t --){
		cin >> n >> m;
		for(int i = 0; i < n; ++ i) cin >> a[i];
		for(x = 0; x < (1 << n); ++ x){
			iota(l, l + n, 0);
			sort(l, l + n, cmp1);
			s1 = gs();
			sort(l, l + n, cmp2);
			s2 = gs();
			if(s1 == s2) (++ ans) %= MOD;
//			cout << bitset<3>(x) << ' ' << s1 << ' ' << s2 << '\n';
		}
		cout << ans << '\n';
	}
}

