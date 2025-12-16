#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5005;
const int MOD = 998244353;
int C,T,n,m; // t<=5e4!!!
int a[N];
struct Candy{
	int a,w,id;
}c[N];
bool cmp(Candy x,Candy y){
	double b1 = 1.0*x.a/x.w;
	double b2 = 1.0*y.a/y.w;
	if(b1 != b2) return b1 > b2;
	if(x.a != y.a)return x.a > y.a;
	return x.id < y.id;
}
ll dp[2*N];
void solve1(){
	ll ans = 0ll;
	for(int i=0;i<(1<<n);++i){
		for(int j=1;j<=n;++j){
			if(i&(1<<(j-1)))c[j].w = 1;
			else c[j].w = 2;
			c[j].a = a[j];
			c[j].id = j;
		}
		sort(c+1,c+1+n,cmp);
		for(int k=0;k<=m;++k)dp[k] = 0ll;
		for(int j=1;j<=n;++j){
			for(int k=m;k>=c[j].w;--k){
				dp[k] = max(dp[k],dp[k-c[j].w]+(ll)c[j].a);
			}
		}
		ll maxx = 0ll;
		for(int k=0;k<=m;++k)maxx = max(maxx,dp[k]);
		int tmp = m;
		ll sum = 0ll;
		for(int j=1;j<=n;++j){
			if(tmp >= c[j].w){
				sum += c[j].a;
				tmp -= c[j].w;
			}
		}
		if(sum == maxx)ans = (ans+1)%MOD;
	}
	printf("%lld\n",ans);
}
bool fA,fB;
ll qpow(int a,int b){
	if(b == 0)return 1ll;
	if(b == 1)return (ll)a;
	ll tmp = qpow(a,(b>>1));
	if(b&1) return (((tmp*tmp)%MOD)*a)%MOD;
	return (tmp*tmp)%MOD;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		fA = fB = 1;
		for(int i=1;i<=n;++i){
			scanf("%d",&a[i]);
			if(i > 1)fA = (fA&&(a[i] == a[i-1]));
			fB = (fB&&(a[i]>500000000));
		}
		if(n <= 10)solve1();
		else if(fA || fB)printf("%lld\n",qpow(2,n));
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
