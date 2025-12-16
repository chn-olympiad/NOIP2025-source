#include<bits/stdc++.h>
using namespace std;
int T,n,son[8888],t[8888],num[8888],ans,qwq,sz[8888],len[8888];
vector<int>g[8888];
void dfs_sz(int u,int fa){
	sz[u]=1;
	for(int v:g[u])if(v!=fa){
		dfs_sz(v,u);
		sz[u]+=sz[v];
	}
}
void dfs(int u,int fa){
	for(int v:g[u])if(v!=fa){
		dfs(v,u);
		t[u]=max(t[u],num[v]+1);
	}
	if(!son[u]){
		num[u]=t[fa]++;
		if(num[u]==0)ans++;
	}
	else{
		num[u]=t[u];
		ans+=num[u]+1;
	}
}
bool cmp(int x,int y){return sz[x]>sz[y];}
signed main(){
	freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>qwq;
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=2;i<=n;i++){
			int u;
			cin>>u;
			son[u]++;
			g[i].push_back(u);
			g[u].push_back(i);
			len[i]++,len[u]++;
		}
		dfs_sz(1,0);
		for(int i=1;i<=n;i++)sort(g[i].begin(),g[i].end(),cmp);
		dfs(1,0);
		cout<<ans<<endl;
		ans=0;
		memset(num,0,sizeof num);memset(t,0,sizeof t);
		memset(sz,0,sizeof sz);memset(len,0,sizeof len);
	}
	return 0;
}
//!noip@Nov29,2025:dream
