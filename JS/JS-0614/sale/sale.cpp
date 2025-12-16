#include <bits/stdc++.h>
using namespace std;
// #define int long long
#define eb emplace_back
#define F first
#define S second
#define test(x) cerr << "Test: " << (x) << '\n';
const int N = 5020,mod=998244353;
int n,m,a[N],fac[N],inv[N],pw[N],sum[N];
int C(int n,int m) {
	if (n<0 || m<0 || n<m) return 0;
	return 1LL*fac[n]*inv[m]%mod*inv[n-m]%mod;
}
int ksm(int a,int b) {
	int res=1;
	while (b) {
		if (b&1) res=1LL*res*a%mod;
		b>>=1; a=1LL*a*a%mod;
	} return res;
}
void add(int &x,int y) {
	if ((x += y) >= mod) x -= mod;
}
void solve() {
	scanf("%d%d",&n,&m);
	for (int i=1;i<=n;++i) scanf("%d",&a[i]); a[n+1]=0;
	sort(a+1,a+1+n,greater<int>());
	int ans=0;
	for (int x=1,A=1;x<=n;++x) {
		for (;A<x&&a[x]+a[x]<=a[A];++A);
		for (int k=1;k<x;++k) {
			sum[k]=C(x-2,m-2-k+1); add(sum[k],sum[k-1]);
		}
		for (int y=x+1,B=A;y<=n+1;++y) {
			for (;B<x&&a[x]+a[y]<a[B];++B);
			int tot=sum[B-1]; add(tot,mod-sum[A-1]);
			// for (int k=1;k<x;++k) {
			// 	if (a[x]+a[y]>=a[k]) break;
			// 	if (a[x]+a[x]<=a[k]) continue;
			// 	add(tot,1LL*C(x-2,m-2-k+1));
			// }
			// printf("%d %d = %d\n",x,y,tot);
			add(ans,1LL*tot*pw[n-y+(y==n+1)]%mod);
		}
	}
	ans=mod-ans; add(ans,pw[n]);
	printf("%d\n",ans);
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=1; pw[0]=1;
	for (int i=1;i<N;++i) fac[i]=1LL*fac[i-1]*i%mod,pw[i]=pw[i-1]*2LL%mod;
	for (int i=0;i<N;++i) inv[i]=ksm(fac[i],mod-2);
	int tc,t; scanf("%d%d",&tc,&t);
	while (t--) solve();
	return 0;
}
/*
12:08 passed.

鏖战了三个半小时终于做出来了。我知道这很可笑。但是我真的尽力了。计数我是真的不会，破防的过程中，我已经想好了自己该如何面对接下来的生活：我再也不能在别人面前抬起头来。多么黑暗。

不过运气还是有的，马的转移狮子写扎了。
*/

/*
那一天的忧郁 忧郁起来
那一天的寂寞 寂寞起来
连同这个 炎炎夏日 万般滋味 那个你
都化作了烙印在我心里
挥之不去柠檬的香气
*/