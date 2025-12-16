#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5010;
const int mod=998244353;
int c,t;
int n,m;
int a[maxn],ans,w[maxn];
struct node{
	int costx,weightx;
}e[maxn];
int dp[maxn][65];
bool cmp(node x,node y){
	return (x.weightx*y.costx!=y.weightx*x.costx?x.weightx*y.costx>y.weightx*x.costx:x.weightx>y.weightx);
}
bool check_same(){
	for(int i=2;i<=n;i++)
	if(a[i]!=a[i-1])return false;
	return true;
}
void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n<=10){
		for(int sta=0;sta<(1<<n);sta++){
			int tmp=sta;
			for(int i=1;i<=n;i++)w[i]=(tmp&1)+1,tmp>>=1;
			for(int i=1;i<=n;i++)e[i].costx=w[i],e[i].weightx=a[i];
			sort(e+1,e+n+1,cmp);
			int now=m,ret=0;
			for(int i=1;i<=n;i++)
			if(now>=e[i].costx)now-=e[i].costx,ret+=e[i].weightx;
			int ret2=0;
			for(int i=1;i<=n;i++)
			for(int j=0;j<=20;j++)dp[i][j]=0;
			for(int i=1;i<=n;i++){
				for(int j=0;j<e[i].costx;j++)dp[i][j]=dp[i-1][j];
				for(int j=e[i].costx;j<=m;j++)
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-e[i].costx]+e[i].weightx),ret2=max(ret2,dp[i][j]);
			}
			if(ret==ret2)++ans;
		}
		cout<<ans<<'\n';
	}
	else if(check_same()){
		int ans=1;
		for(int i=1;i<=n;i++)ans=ans*2%mod;
		cout<<ans<<'\n';
	}
	else if(m==2*n-1){
		int ans=1;
		for(int i=1;i<=n;i++)ans=ans*2%mod;
		cout<<ans<<'\n';
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}// maybe 28

