#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005, M=(1<<10)+5;
const ll Mod = 998244353;
int t, n, m, a[N], cnt;
ll ans, dp[N+N], base[N], c[N][N];
struct Data{
	int p, v;
	bool operator<(Data b)const{
		return p*b.v!=b.p*v ? p*b.v>b.p*v:p>b.p;
	}
}b[N];
inline bool check(int st){//求价格状态为st时的原价总和 
	ll res = 0;
	int mn = 0;
	for(int i=1; i<=n; ++i){
		b[i].p = a[i];
		b[i].v = ((st>>i-1)&1)+1;
	}
	sort(b+1, b+1+n);
	for(int i=1; i<=n; ++i)
		if(b[i].v+mn <= m){
			mn += b[i].v;
			res += b[i].p;
		}
	for(int i=0; i<=m; ++i) dp[i] = 0;
	for(int i=1; i<=n; ++i)
		for(int j=m; j>=b[i].v; --j)
			dp[j] = max(dp[j],dp[j-b[i].v]+b[i].p);
	return res == dp[m];
}
inline void solve(){
	int mxst=(1<<n)-1;
	ans=0; cnt=0;
	for(int i=0; i<=mxst; ++i){
		if(check(i)) ++cnt;
	}
	printf("%d\n", cnt);
}
inline void solve2(){//m=2，枚举1对应的原价的最大值和次大值，二分2对应的原价的最大值的范围 
	sort(a+1, a+1+n);
	a[n+1] = a[n]+a[n];
	ans = 0;
	int l, r;
	for(int i=2; i<=n; ++i)
		for(int j=1; j<i; ++j){
			l=upper_bound(a+1,a+2+n,a[i]+a[j])-a;
			r=lower_bound(a+1,a+2+n,a[i]+a[i])-a-1;
			if(r>=l && r>=n){
				ans += base[j-1];
				if(ans >= Mod) ans -= Mod;
			}
		}
	l=upper_bound(a+1,a+2+n,a[n]>>1)-a;//只有一个1的情况，那个1必须性价比最高，而且原价不是最高 
	r=lower_bound(a+1,a+2+n,a[n])-a-1;
	if(r >= l) ans += r-l+1;
	ans = base[n]-ans+Mod;
	if(ans >= Mod) ans -= Mod;
	printf("%lld\n", ans);
}
inline void solve3(){
	sort(a+1, a+1+n);
	a[n+1] = a[n]+a[n];
	ans = 0;
	int l, r;
	for(int i=1; i<n; ++i)//剩下2元钱时，1元的性价比最高和次高价值和小于2元性价比最高的 
		for(int j=i+1; j<=n; ++j){
			r = upper_bound(a+1,a+2+n,a[j]+a[j])-a;//只有[r,n]之间的数可以为2
			if(r > n) continue; 
			for(int x=j+1; x<r; ++x){
				if(a[x] <= a[i]+a[j]) continue;
				if(n-r+n-j < m-2) continue;//[j+1,x)为1，(x,n]之间至多有(n-r+1)个2 
				ans += c[n-r+1][n-x]*base[i-1]%Mod;
				if(ans >= Mod) ans -= Mod;
			}
		}
	//考虑最后剩2元钱，只有1个1性价比最高的情况 
	ans = Mod-ans;
	if(ans >= Mod) ans -= Mod;
	printf("%lld\n", ans);
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%*d%d", &t);
	base[0] = 1;
	for(int i=1; i<=N-5; ++i){
		base[i] = base[i-1]*2%Mod;
		c[i][0] = 1;
	}
	for(int i=1; i<=N-5; ++i)
		for(int j=1; j<=i; ++j)
			c[i][j] = (c[i-1][j]+c[i-1][j-1])%Mod;
	bool flag = true;
	while(t--){
		scanf("%d%d", &n, &m);
		for(int i=1; i<=n; ++i) scanf("%d", &a[i]);
//		solve3();
		if(m == 2) solve2();
		else{
			for(int i=2; i<=n; ++i)
				if(a[i] != a[1]) flag = false;
			if(!flag) solve();
			else printf("%lld\n", base[n]);
		}
	}
	return 0;
}
