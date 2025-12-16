#include<bits/stdc++.h>
using namespace std;
#define N 50005
#define intl long long
#define mod (998244353)
#define For(i,a,b) for(intl i=a;i<=b;i++)
#define deo(i,a,b) for(intl i=a;i<=b;i++)
intl read() {
	intl x = 0, k = 1; char ch = getchar();
	while(!isdigit(ch)) {if(ch == '-') k = -1;ch=getchar();}
	while(isdigit(ch)) {x = (x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*k;
}
intl a[N], w[N], n, m, fac[N], inv[N], dp[N], suma[N], sumb[N],vis[N];
pair<double, intl> b[N];
intl Fpow(intl a,intl b) {intl res = 1;for(;b;b>>=1,(a*=a) %=mod) if(b&1) (res *= a) %= mod;return res;}
intl C(intl a,intl b) {
	if(a >= b) return 1;
	return fac[b]*inv[a]%mod*inv[b-a]%mod; 
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0] = fac[1] = inv[0] = inv[1] = 1;
	For(i,2,N-5) fac[i] = fac[i-1]*i%mod, inv[i] = (mod-mod/i)*inv[mod%i]%mod;
	For(i,2,N-5) (inv[i] *= inv[i-1]) %= mod;
	intl c = read(), T = read();
	while(T--) {
		n = read(), m = read();
		intl flg = 1, flg1 = 1;
		For(i,1,n) a[i] = read(), flg &= a[i] > 5e8, flg1 &= a[i] == a[1];
		sort(a+1,a+n+1);
		if(m == 2*n-1 || flg || flg1) printf("%lld\n",Fpow(2,n));
		else if(m == 2*n-2) {
			intl ans = Fpow(2,n);
			deo(i,n,1) {
				intl pos = lower_bound(a+1,a+n+1,a[i]) - a;
				(ans += mod - pos) %= mod;
			}
			printf("%lld\n",ans);
		} else if(m == 2) {
			intl ans = Fpow(2,n-1) + 1;
			intl pos = upper_bound(a+1,a+n+1,a[n]/2) - a;
			if(n-pos+1 != 1) printf("%lld\n", (ans + C(2,n-pos+1)*(Fpow(2,n-pos+1-2))%mod)%mod);
			else if(n - pos+1 == 1) {
				intl poss = upper_bound(a+1,a+n+1,a[n]-a[n-1]) - a - 1;
				printf("%lld\n", (ans + Fpow(2,pos)) % mod);
			} 
		} 
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
