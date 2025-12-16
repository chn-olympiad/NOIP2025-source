#include<bits/stdc++.h>
#define PII pair<int,int>
#define fi first
#define se second
#define pb push_back
#define vec vector
#define il inline
#define ll long long
#define ull unsigned long long
#define lwz lower_bound
#define lowbit(x) (x&(-x))
using namespace std;
const int N=8e3+5;
const int M=18;
int n,m,fa[N],dp[M+5][1<<M],tmp[1<<M],ga[1<<M];
vec<int>zt[M+5];
bool bj[1<<M];
vec<int>G[N]; 
void dfs(int t){
	zt[t].pb(0);
	for(auto to:G[t]){
		dfs(to);
		memcpy(tmp,dp[t],sizeof tmp);
		for(auto x:zt[t]){
			for(auto y:zt[to]){
				dp[t][x|y]=max(dp[t][x|y],tmp[x]+dp[to][y]);
				bj[x|y]=1;
			}
		}
		vec<int>().swap(zt[t]);
		for(int i=0;i<(1<<n);i++){
			if(bj[i])zt[t].pb(i),bj[i]=0;
		}
	}
	int res=zt[t].size();
	memcpy(tmp,dp[t],sizeof tmp);
	for(int op=res-1;op>=0;op--){
		int i=zt[t][op];
		for(int p=0;p<n;p++){
			dp[t][i|(1<<p)]=max(dp[t][i|(1<<p)],tmp[i]+ga[i|(1<<p)]);
			bj[i|(1<<p)]=1;
		}
	}
	zt[t].clear();
	for(int i=0;i<(1<<n);i++){
		if(bj[i])zt[t].pb(i),bj[i]=0;
	}
	
}
il void work(){
	cin>>n>>m;
	for(int i=2;i<=n;i++)cin>>fa[i],G[fa[i]].pb(i);
	if(m>=2){
		memset(dp,0,sizeof dp);
		dfs(1);
		for(int i=1;i<=n;i++)zt[i].clear();
		int ans=0;
		for(int i=0;i<(1<<n);i++)ans=max(ans,dp[1][i]);
		cout<<ans<<'\n';
	}
	else cout<<n+1<<'\n';
	for(int i=1;i<=n;i++)G[i].clear();
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(int i=0;i<(1<<M);i++){
		for(int j=0;j<=M;j++){
			if(((i>>j)&1)==0){ga[i]=j;break;}
		}
	}
	int TTT=1;cin>>TTT;
	while(TTT--)work();
	return 0;
} 	
