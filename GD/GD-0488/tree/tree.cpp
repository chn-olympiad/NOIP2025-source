#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=8e3+5;
int Case,n,m,head[MAXN],cnt=1;
struct edge{
	int next,to;
}e[MAXN*2];
inline void addedge(int u,int v){
	e[++cnt]=(edge){head[u],v};
	head[u]=cnt;
}
struct subtask0{
	int a[365];
	ll fin=0,ans=0;
	bitset<365> vis[365];
	inline void dfs1(int u,int fa){
		vis[u][a[u]]=1;
		for(int i=head[u];i;i=e[i].next){
			int v=e[i].to;
			if(v==fa)continue;
			dfs1(v,u);
			vis[u]|=vis[v];
		}
		for(int i=0;i<=n;i++){
			if(!vis[u][i]){
				ans+=i;
				break;
			}
		}
	}
	inline void dfs(int pos){
		if(pos>n){
			ans=0;
			dfs1(1,0);
			fin=max(fin,ans);
			return;
		}
		for(int i=0;i<=n;i++){
			a[pos]=i;
			dfs(pos+1);
		}
	}
}; 
struct subtask1{
	ll dp[MAXN],sz[MAXN];
	int dep[MAXN]={0,0};
	inline void dfs(int u,int fa){
		dep[u]=dep[fa]+1;
		sz[u]=1;
		ll sum=0;
		for(int i=head[u];i;i=e[i].next){
			int v=e[i].to;
			if(v==fa)continue;
			dfs(v,u);
			sz[u]+=sz[v];
			dp[u]=max(dp[u],sz[v]+2);
			sum+=dp[v];
		}
		if(dep[u]==1)dp[u]=sz[u]+1;
		if(dep[u]==0)dp[u]=sum+dp[u];
	}
};
ll dp[MAXN][MAXN],sz[MAXN],pre[MAXN][MAXN];
inline void dfs(int u,int fa){
	sz[u]=1;
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].to;
		if(v==fa)continue;
		dfs(v,u);
		sz[u]+=sz[v];
	}
	dp[u][0]=sz[u];
	for(int i=1;i<sz[u];i++){
		ll maxn=0;
		for(int j=head[u];j;j=e[j].next){
			int v=e[j].to;
			if(v==fa)continue;
			maxn+=pre[v][i];
		}
		for(int j=head[u];j;j=e[j].next){
			int v=e[j].to;
			if(v==fa)continue;
			dp[u][i]=max(dp[u][i],maxn-pre[v][i]+dp[v][i-1]+i+1);
		}
	}
	pre[u][0]=dp[u][0];
	for(int i=1;i<=n;i++){
		pre[u][i]=max(pre[u][i-1],dp[u][i]);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>Case;
	while(Case--){
		for(int i=1;i<=n;i++){
			for(int j=0;j<sz[i];j++){
				dp[i][j]=pre[i][j]=0;
			}
		}
		for(int i=1;i<=n;i++)head[i]=0;cnt=1;
		cin>>n>>m;
		for(int i=2,fa;i<=n;i++){
			cin>>fa;
			addedge(i,fa),addedge(fa,i);
		}
		if(m==2){
			subtask1 s;
			memset(s.dp,0,sizeof s.dp);
			memset(s.sz,0,sizeof s.sz);
			s.dfs(1,0);
			cout<<s.dp[1]<<'\n';
		}else if(n<=360){
			subtask0 s;
			s.dfs(1);
			cout<<s.fin<<'\n';
		}else{
			dfs(1,0);
			cout<<pre[1][n]<<'\n';
		}
	}
}

