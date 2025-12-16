#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=4025;
ll T,n,m,p[N],b[N],sz[N],dp[20][603646],tmp[20][600000];
vector<ll> g[N];
void dfs1(ll u){
	sz[u]=1;
	for(int v:g[u]){
		if(v==p[u]) continue;
		dfs(v,u);
		sz[u]+=sz[v];
	}
}
ll ask(ll w){
	for(int i=0;i<=n;i++){
		if(!((w>>i)&1)){
			return i;
		}
	}
}
void dfs2(ll u){
	if(u!=1&&g[u].size==1){
		dp[u][0]=1;
		for(int i=1;i<=n;i++){
			dp[u][(1<<i)]=0;
		}
	}
	for(int v:g[u]){
		if(v==p[u]) continue;
		dfs(v,u);
		for(int s1=0;s1<(1<<n);s1++){
			for(int s2=0;s2<(1<<n);s2++){
				ll s=s1&s2;
				dp[u][s]=max(dp[u][s],dp[u][s2]+dp[v][s2]);
			}
		}
		for(int s=0;s<(1<<n);i++){
			tmp[u][s]=dp[u][s];
		}
		for(int i=0;i<=n;i++){
			for(int s=0;s<(1<<n);s++){
				int s1=(s)|(1<<i);
				tmp[u][s1]=max(tmp[u][s1],dp[u][s]+ask(s1));
			}
		}
		for(int s=0;s<(1<<n);i++){
			dp[u][s]=tmp[u][s];
		}
	}
	
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			g[i].push_back(p[i]);
			g[p[i]].push_back(i);
		}
		dfs1(1,0);
		memset(dp,-0x3f,sizeof dp);
		dfs2(1,0);
		ll ans=0; 
		for(int s=0;s<(1<<n);s++){
			ans=max(ans,dp[u][s]);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
