#include<bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define _rep(i,a,b) for(int i=(a);i>=(b);i--)
#define pi pair<int,int>
#define arr(a) array<int,(a)>
using namespace std;
const int mod=998244353;
inline void ckmin(ll& x,ll y){x=min(x,y);}
inline void ckmax(ll& x,ll y){x=max(x,y);}
inline void add(ll& x,ll y){x=(x%mod+y%mod+mod)%mod;}
inline void mul(ll& x,ll y){x=(x%mod)*(y%mod)%mod;}
const int N=8005;
int _,n,m,x,sz[N];
ll res;
vector<int> v[N];
vector<vector<ll> > dp[N];
inline void dfs(int x){
	for(int& to:v[x]) dfs(to),sz[x]+=sz[to];
	sz[x]++,dp[x].resize(sz[x]+2);
	rep(o,0,sz[x]+1) dp[x][o].assign(sz[x]+2,-1e18);
	dp[x][0][0]=0,sz[x]=0;
	for(int& to:v[x]){
		sz[x]+=sz[to];
		_rep(i,sz[x],0) _rep(j,sz[x],0) if(dp[x][i][j]!=-1e18){
			rep(j2,0,sz[to]) rep(i2,0,sz[to]){
				if(j2!=0 || i2>i) ckmax(dp[x][max(i,i2)][j+j2],dp[x][i][j]+dp[to][i2][j2]);
			}
			if(dp[x][i][j]!=-1e18){
				ll cur=-1e18;
				rep(i2,0,sz[to]) ckmax(cur,dp[to][i2][0]);
				if(cur!=-1e18) dp[x][i][j]+=cur;
			}
		}
		//printf("-> %d\n",x);
		//rep(i,0,sz[x]) rep(j,0,sz[x]) printf("! %d %d %lld\n",i,j,dp[x][i][j]);
	}
	//printf("-> %d\n",x);
	//rep(i,0,sz[x]) rep(j,0,sz[x]) printf("! %d %d %lld\n",i,j,dp[x][i][j]);
	sz[x]++;
	rep(i,0,sz[x]) _rep(j,sz[x],0) dp[x][i][j+1]=dp[x][i][j];
	rep(i,0,sz[x]) _rep(j,sz[x],1) ckmax(dp[x][i+1][j-1],dp[x][i][j]);
	rep(i,0,sz[x]) rep(j,0,sz[x]) if(dp[x][i][j]!=-1e18) dp[x][i][j]+=i;
	//printf("-> %d\n",x);
	//rep(i,0,sz[x]) rep(j,0,sz[x]) printf("! %d %d %lld\n",i,j,dp[x][i][j]);
}
void solve(){
	scanf("%d%d",&n,&m),res=0;
	rep(i,1,n) v[i].clear();
	rep(i,2,n) scanf("%d",&x),v[x].push_back(i);
	dfs(1);
	rep(i,0,n) ckmax(res,dp[1][i][0]);
	printf("%lld\n",res);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&_);
	while(_--) solve();
	return 0;
}
