#include<iostream>
#include<cstdio>
#include<queue>
#include<vector>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=8005,M=10;
int fa[N];
int siz[N];
int qz[N];
int f[N][M];
int n,m;
vector<int>g[N];
int ans=0;

void dfs1(int fa,int u){
	f[u][qz[u]]=1;
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v==fa)continue;
		dfs1(u,v);
		for(int i=0;i<=8;i++){
			if(f[v][i]==1)f[u][i]=1;
		}
	}
	return ;
}

void solve(){
	dfs1(1,1);
	int cnt=0;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=8;j++){
			if(f[i][j]==0){
				cnt+=j; 
				break;
			} 
		}
	}
	ans=max(ans,cnt);
	for(int i=1;i<=n;i++){
		for(int j=0;j<=8;j++){
			f[i][j]=0;
		}
	}
	return ;
}

void dfs(int d){
	if(d==1){
		for(int i=0;i<=n;i++){
			qz[d]=i;
			solve();
		}
		return ;
	}
	for(int i=0;i<=n;i++){
		qz[d]=i;
		dfs(d-1);
	}
	return ;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int t;
	cin>>t;
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			g[i].push_back(fa[i]);
			g[fa[i]].push_back(i);
		}
		dfs(n);
		cout<<ans<<"\n";
		ans=0;
	} 
	 
	return 0;
}
