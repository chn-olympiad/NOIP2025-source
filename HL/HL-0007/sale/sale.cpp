#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define mp make_pair
#define fir first
#define sec second
using namespace std;
constexpr ll Mod = 998244353;
int c, t, n, m;
int a[5005];
ll comb[5005][5005];
ll qp(ll x, ll y){
	ll res = 1, d = x;
	while(y){
		if(y&1) res = res*d%Mod;
		d = d*d%Mod;
		y >>= 1;
	}
	return res;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale2.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	comb[0][0] = 1;
	for(int i = 1; i <= 5000; i++){
		for(int j = 0; j <= i; j++){
			if(j == 0 || j == i) comb[i][j] = 1;
			else comb[i][j] = (comb[i-1][j-1]+comb[i-1][j])%Mod;
		}
	}
//	for(int i = 1; i <= 5000; i++){
//		for(int j = 1; j <= i; j++){
//			comb[i][j] = (comb[i][j]+comb[i][j-1])%Mod;
//		}
//	}
	cin >> c >> t;
	while(t--){
		ll ans = 0;
		cin >> n >> m;
		for(int i = 1; i <= n; i++) cin >> a[i];
		if(m == 1){
			cout << qp(2, n) << '\n';
			continue;
		}
		sort(a+1, a+n+1);
		for(int i = 1; i <= n; i++){
			ll res = 0;
			int j = upper_bound(a+1, a+i+1, a[i]/2)-a;
			if(j == 0 || a[j] >= a[i]) continue;
			if(n-i > m-2) continue;
			for(int trap = j; trap < i; trap++){
				int t = lower_bound(a+1, a+n+1, 2*a[trap])-a;
				int x = i-trap-1, y = t-i-1, z = n-t+1;
				if(2*z+y+x < m-2) break;
				ll ret = 1;
				ret = (ret*comb[x+z][m-2-y-z])%Mod;
		//		int k = lower_bound(a+1, a+j+1, a[i]-a[trap])-a-1;
				int k = lower_bound(a+1, a+trap, a[i]-a[trap])-a-1;
				ret = (ret*qp(2, k))%Mod;
				res = (res+ret)%Mod;
				cout << trap <<' ' << res << '\n';
			}
			ans = (ans+res)%Mod;
			cout << i << ' ' << ans << '\n' << '\n';
		}
		cout << (qp(2, n)-ans+Mod)%Mod << '\n';
	}
	return 0;
}
/*
5 5
483903342 335678433 241951671 241951671 251607302
26
*/
