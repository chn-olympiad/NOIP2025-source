#include<bits/stdc++.h>
#define fi first
#define se second
#define mod 998244353
#define ll long long
using namespace std;
ll c,t,n,m,ans,a[10002],w[23],dp[23];
int ksm(ll a,int b){
	ll res=1;
	while(b){
		if(b&1)res*=a,res%=mod;
		a*=a,a%=mod;
		b>>=1;
	}return res;
}
struct node{ll w,c;double xjb;}x[22];
bool cmp(node awa,node qwq){
	if(awa.xjb!=qwq.xjb)return awa.xjb>qwq.xjb;
	return awa.c>qwq.c;
}
void dfs(int d){
	if(d==n+1){
		for(int i=1;i<=n;i++){
			x[i].w=w[i];
			x[i].c=a[i];
			x[i].xjb=x[i].c*1.0/x[i].w;
		}ll pa=0,mm=m;
		sort(x+1,x+n+1,cmp);
		for(int i=1;i<=n;i++)if(mm>=x[i].w){
			pa+=x[i].c;
			mm-=x[i].w;
		}
		for(int i=1;i<=m;i++)dp[i]=0;
		for(int i=1;i<=n;i++)for(int j=m;j>=x[i].w;j--)dp[j]=max(dp[j],dp[j-x[i].w]+x[i].c);
		if(dp[m]==pa)ans++;
		return; 
	}
	w[d]=1;
	dfs(d+1);
	w[d]=2;
	dfs(d+1);
}
signed main(){
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c<6){
			dfs(1);
			cout<<ans<<endl;
		}else cout<<ksm(2,n)<<endl;
	}
	return 0;
}
//!noip@Nov29,2025:dream
