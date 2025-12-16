#include <bits/stdc++.h>
using namespace std;
const int N=8e3+20;
int T,n,m;
int fa[N],son[N],siz[N],h[N],v[N];
vector<int> g[N];
int mex[N];

void dfs(int u,int f){
	h[u]=h[f]+1;
	siz[u]=1;
	for(auto v:g[u]){
		if(v==f) continue;
		dfs(v,u);
		son[u]++;
		siz[u]+=siz[v];
	}
}

long long dfsans(int u,int f){
	if(son[u]==0) return 1;
	if(h[u]==m-1) return siz[u]+1;
	if(h[u]==m-2){
		long long sum=0,maxu=0;
		for(auto v:g[u]){
			if(v==f) continue;
			long long t=dfsans(v,u);
			sum+=t;
			maxu=max(t,maxu);
		}
		return sum+maxu;
	}
	return 0;
}

long long solve1(int u,int f){
	if(son[u]==0){return 1;}
	if(h[u]==m-1){mex[u]=son[u];return siz[u]+1;}
	if(h[u]==m-2){
		long long sum=0,maxu=0;
		for(auto v:g[u]){
			if(v==f) continue;
			long long t=solve1(v,u);
			sum+=t;
			maxu=max(t,maxu);
		}
		mex[u]=maxu+1;
		return sum+maxu;
	}else{
		long long maxmex=0,sum;
		for(auto v:g[u]){
			if(v==f) continue;
			sum+=solve1(v,u);
			maxmex=max(maxmex,1ll*mex[v]);
		}
		mex[u]=maxmex;
		return sum+maxmex+1;
	}
}

void clear(){
	for(int i=1;i<=n;i++){
		son[i]=mex[i]=0;
		g[i].clear();
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>T;
	h[0]=-1;
	while(T--){
		cin>>n>>m;
		clear();
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			g[fa[i]].push_back(i);
		}
		dfs(1,0);
		if(m==2) cout<<dfsans(1,0)<<'\n';
		else{
			cout<<solve1(1,0);
		}
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
