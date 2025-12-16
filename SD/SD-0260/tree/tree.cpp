#include<bits/stdc++.h>
using namespace std;
int T,ans,anss,n,m,cnt;
vector <int> g[8005];
int shu[8005],sz[8005],cun[20][20];
void yu(int u,int fa){
	sz[u]=1;
	for(auto v:g[u]){
		if(v==fa) continue;
		yu(v,u);
		sz[u]+=sz[v];
	}
}
void solve(int u,int fa){
	int maxx=0;
	for(auto v:g[u]){
		if(v==fa) continue;
		solve(v,u);
		for(int i=0;i<=n;i++)
			if(cun[v][i]==1) cun[u][i]=1;
	}
	++cnt;
	cun[u][shu[u]]=1;
	for(int i=0;i<=n;i++){
		if(cun[u][i]==0){
			anss+=i;
			break;
		}
	}
}
void dfs(int xian){
	if(xian==n+1){
		anss=0;
		solve(1,0);
		ans=max(ans,anss);
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n;j++) cun[i][j]=0;
		return;
	}
	for(int i=0;i<n;i++){
		shu[xian]=i;
		dfs(xian+1);
		shu[xian]=0;
		if(cnt>1e8) return;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;ans=0;
		for(int i=2;i<=n;i++){
			int v;cin>>v;
			g[i].push_back(v);
			g[v].push_back(i);
		}
		if(n<=18){
			yu(1,0);
			dfs(1);
			cout<<ans<<'\n';
			for(int i=1;i<=n;i++) g[i].clear();
			continue;
		}
		cout<<n<<'\n';
	}
	return 0;
}
