#include <bits/stdc++.h>
#define ll long long
#define rep(t,l,r) for(int t=l;t<=r;t++)
#define per(t,l,r) for(int t=r;t>=l;t--)

using namespace std;
const int N=5010,mod=998244353;
int n,m,a[N],opt[N],ans,id[N];
ll dp[N][N*2];
bool cmp(int x,int y) {
	if(1ll*a[x]*opt[y]!=1ll*a[y]*opt[x]) return 1ll*a[x]*opt[y]>1ll*a[y]*opt[x];
	else if(a[x]!=a[y]) return a[x]>a[y];
	else return x<y;
}

bool chk() {
	int ct=0; rep(i,1,n) id[i]=i; sort(id+1,id+1+n,cmp);
	ll ans1=0; rep(i,1,n) if(ct+opt[id[i]]<=m) ans1+=a[id[i]],ct+=opt[id[i]];
	memset(dp,-0x3f,sizeof(dp)); dp[0][0]=0;
	rep(i,1,n) rep(j,0,m) {
		dp[i][j]=max(dp[i][j],dp[i-1][j]);
		if(j+opt[i]<=m) dp[i][j+opt[i]]=max(dp[i][j+opt[i]],dp[i-1][j]+a[i]);
	}
	rep(i,1,m) dp[n][i]=max(dp[n][i],dp[n][i-1]);
	ll ans2=dp[n][m];
	return ans1==ans2;
}

void dfs(int u) {
	if(u==n+1) {bool ok=chk(); if(ok) ans++; return ;}
	opt[u]=1; dfs(u+1); opt[u]=2; dfs(u+1);
	return ;
}

void solve() {
	cin>>n>>m; ans=0; 
	rep(i,1,n+5) a[i]=opt[i]=0;
	rep(i,1,n) cin>>a[i]; 
	if(n<=20) {dfs(1); cout<<ans<<endl;}
	bool ok=true; rep(i,2,n) ok&=(a[i]==a[i-1]);
	if(ok==true) {int ans=1; rep(i,1,n) ans=2ll*ans%mod; cout<<ans<<"\n"; return ;}
	return ;
}

signed main() {
	freopen("sale.in","r",stdin); freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int id,tc; cin>>id>>tc; while(tc--) solve();
	return 0;
}
