#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=5e3+5,MOD=998244353;
ll c,t;
ll n,m;
ll a[MAXN];
ll f[MAXN][MAXN];
ll s[MAXN][MAXN];
ll g[MAXN];
void init(){
	f[0][0]=1;
	s[0][0]=1;
	g[0]=1;
	for(int i=1;i<MAXN;i++){
		f[i][0]=1;
		g[i]=g[i-1]*2;
		g[i]%=MOD;
		for(int j=1;j<MAXN;j++){
			f[i][j]=f[i-1][j]+f[i-1][j-1];
			f[i][j]%=MOD;
			s[i][j]=s[i-1][j-1]+f[i][j];
			s[i][j]%=MOD;
		}
	}
}
ll query(ll x,ll y){
	if(y<0){
		return 0ll;
	}
	return f[x][y];
}
ll sum(ll x,ll y){
	if(y<0){
		return 0ll;
	}
	return s[x][y];
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	init();
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		sort(a+1,a+1+n);
		ll now=1;
		ll ans=0ll;
		for(int i=1;i<=n;i++){
			while(now<=n&&a[now]<a[i]*2){
				now++;
			}
			ll now2=i;
			for(int j=0;j<i;j++){
				while(now2<now-1&&a[now2+1]<=a[j]+a[i]){
					now2++;
				}
				ans+=g[j-1+(j==0)]*(sum(n-i-1,m-2-(n-now2))-sum(now2-i+n-now,m-2-(n-2*now2+now-1))+MOD)%MOD;
				ans%=MOD;
			}
		}
		printf("%lld\n",(g[n]-ans+MOD)%MOD);
	}
} 
