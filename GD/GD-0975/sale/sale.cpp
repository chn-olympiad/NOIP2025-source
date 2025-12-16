#include<bits/stdc++.h>
using namespace std;
#define N 5050
#define mod 998244353
#define int long long
int T, n, m, i, j, k, x, y, ans, cf[N*2], a[N], jc[N*2], njc[N*2];
bool cmp(int a, int b) {
	return a > b;
}
int ksm(int a, int b) {
	int res=1;
	while (b) {
		if (b&1) res = 1ll*res*a%mod;
		a = 1ll*a*a%mod;
		b >>= 1;
	}
	return res;
}
int C(int a, int b) {
	return 1ll*jc[a]*njc[b]%mod*njc[a-b]%mod;
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%*lld%lld", &T);
	for (jc[0]=njc[0]=cf[0]=i=1; i<N*2-3; i++) cf[i] = 2ll*cf[i-1]%mod, jc[i] = 1ll*jc[i-1]*i%mod, njc[i] = ksm(jc[i], mod-2);
	while (T--) {
		scanf("%lld%lld", &n, &m); 
		for (a[0]=a[n+1]=ans=0, i=1; i<=n; i++) scanf("%lld", &a[i]);
		sort(a+1, a+n+1, cmp);
		for (i=j=1; i<=n; i++) {
			while (j<=n && a[j]>a[i]/2) j++;//维护a[i]/2端点（偏向小的数） 
			if (m-1-i < 0) break;
			for (y=j, x=j-1; x>i; x--) {//x, y分别为min已选1和可能max未选1最大处 
				while (y<=n && a[x]+a[y] >= a[i]) y++;//下标大于等于y的随便填 
				if (a[x]>=a[i] || x-2 < m-1-i) break;//注意w[x]必为1，要锁定 
				ans = (ans+1ll*C(x-2, m-1-i)*cf[n-y+1]%mod)%mod;
			}
		}
		printf("%lld\n", (cf[n]-ans+mod)%mod);
	}
	return 0;
}

