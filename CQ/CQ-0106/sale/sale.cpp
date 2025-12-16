#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5010,mod=998244353;
const ll inf=1e18;
ll cas,t,n,m,ans=0;
ll pw[N];
ll fac[N],inv[N];
ll dp[N];
struct node{
	ll w,v;
}a[N],s[N];
bool cmp(node x,node y){
	if(x.v/x.w==y.v/y.w) return x.v>y.v;
	return x.v/x.w>y.v/y.w;
}
bool cmp1(node x,node y){
	return x.v>y.v;
}
void dfs(ll now){
	if(now>n){
		ll last=m,tmp1=0,tmp2=0;
		for(int i=1;i<=n;i++) s[i]=a[i];
		sort(s+1,s+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(last>=s[i].w) last-=s[i].w,tmp1+=s[i].v;
		}
		for(int i=0;i<=m;i++) dp[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=s[i].w;j--) dp[j]=max(dp[j],dp[j-s[i].w]+s[i].v);
		}
		for(int i=0;i<=m;i++) tmp2=max(tmp2,dp[i]);
		if(tmp1==tmp2) ans=(ans+1)%mod;
		return;
	}
	a[now].w=1;
	dfs(now+1);
	a[now].w=2;
	dfs(now+1);
}
ll ksm(ll x,ll k){
	ll tmp=1;
	while(k){
		if(k&1) tmp=tmp*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return tmp;
}
void init(){
	fac[0]=1;
	for(int i=1;i<=5000;i++) fac[i]=fac[i-1]*i%mod;
	inv[5000]=ksm(fac[5000],mod-2);
	for(int i=4999;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
}
ll C(ll x,ll y){
	if(x<y||x<0||y<0) return 0;
	return fac[x]*inv[y]%mod*inv[x-y]%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	init();
	pw[0]=1;
	for(int i=1;i<=5000;i++) pw[i]=pw[i-1]*2%mod;
	cin>>cas>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i].v;
		if(n<=10){
			dfs(1);
			cout<<ans<<"\n";
			continue;
		}
		sort(a+1,a+n+1,cmp1);
		if(m==n*2-1){
			cout<<pw[n]<<"\n";
			continue;
		}
		bool flag=1;
		for(int i=2;i<=n;i++){
			if(a[i].v!=a[i-1].v) flag=0;
		}
		if(flag){
			cout<<pw[n]<<"\n";
			continue;
		}
		if(m==n*2-2){
			for(int i=0;i<=n-2;i++) ans=(ans+C(n,i))%mod;
			ans=(ans+1)%mod;
			for(int i=1;i<=n;i++){
				ll minn=inf;
				for(int j=1;j<=n;j++){
					if(i==j) continue;
					minn=min(minn,a[j].v);
				}
				if(a[i].v<=minn/2||a[i].v>=minn) ans=(ans+1)%mod;
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
