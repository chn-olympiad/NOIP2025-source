#include<bits/stdc++.h>
using namespace std;

const int N=8010;
int n,m,ans=0;
vector <int> adj[N]; 
int son[N],deep[N],mdeep=0;
int f[N];

void init(){
	ans=0;
	for(int i=1;i<=n;i++){
		adj[i].clear();
		son[i]=deep[i]=0;
		f[i]=0;
	}
}

bool cmp(int x,int y){
	return f[x]>f[y];
}

void dfs1(int u,int fa){
	son[u]=1;
	deep[u]=deep[fa]+1;
	mdeep=max(mdeep,deep[u]);
	for(int v:adj[u]){
		dfs1(v,u);
		son[u]+=son[v];
		f[u]=max(f[u],f[v]+1);
	}
	if(son[u]==1){
		f[u]=f[fa];
		f[fa]+=1;
	}
}

void dfs2(int u,int fa){
	if(f[u]==0 && deep[u]!=mdeep){
		f[u]=f[fa];
		return ;
	}
	for(int v:adj[u]){
		dfs2(v,u);
		f[u]=max(f[u],f[v]+1);
	}
}

void dfs3(int u,int fa){
	if(son[u]==1){
		if(f[u]==0) ans+=1;
		return ;
	}
	else{
		ans+=f[u]+1;
	}
	for(int v:adj[u]){
		dfs3(v,u);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		init();
		for(int i=2;i<=n;i++){
			int p; cin>>p;
			adj[p].push_back(i);
		}
		dfs1(1,0);
		for(int i=1;i<=n;i++){
			sort(adj[i].begin(),adj[i].end(),cmp);
		}
		dfs2(1,0);
		dfs3(1,0);
		cout<<ans<<endl;
	}
}
