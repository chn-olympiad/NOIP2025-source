#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll M = 998244353;
const int N = 5005;

ll inv[N]={1}, fc[N]={1};
ll qp(ll x, ll y) {
	x%=M, y%=M;
	ll ret = 1;
	while(y) {
		if(y&1) ret = ret*x%M;
		y >>= 1;
		x = x*x%M;
	}
	return ret;
}
ll C(int n, int m) { return fc[n]*inv[m]%M*inv[n-m]%M; }
void ini() {
	for(int i=1; i<N-4; i++)
		fc[i] = fc[i-1]*i%M, inv[i] = qp(fc[i], M-2);
}

int n, T, c;
ll ans, m, a[N];
void sol() {
	ans = 0;
	scanf("%d%lld", &n, &m);
	for(int i=1; i<=n; i++)
		scanf("%lld", &a[i]);
	if(c == 18) {
		for(int i=0; i<=n; i++)
			ans = (ans+C(n-m, i))%M;
		printf("%lld\n", ans);
		return ;
	}
	if(m == 2) {
		sort(a+1, a+1+n);
//		cout<<a[n]<<' '<<a[n-1]<<endl;
		if(a[n]/2 > a[n-1]) {
			for(int i=0; i<n; i++)
				ans = (ans+C(n-1, i))%M;
		} else {
			for(int i=0; i<=n-2; i++)
				ans = (ans+C(n-2, i))%M;
		}
		printf("%lld\n", ans);
	}
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ini();
	scanf("%d%d", &c, &T);
	while(T--) sol();
	return 0;
}
