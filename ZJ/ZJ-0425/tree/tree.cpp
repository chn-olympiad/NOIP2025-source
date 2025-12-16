#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int T;
int n,m;
long long ans;
int p[N],val[N],sz[N];
bool vis[N];
vector<int> e[N];
void dfs1(int u,int fa,int dep){
	sz[u]=1;bool ok=1;int mx=0;
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		if(v==fa) continue;//cout<<i<<"()"<<v<<"    ";
		dfs1(v,u,dep+1);
		if(sz[v]!=1) ok=0;
		sz[u]+=sz[v];
		mx=max(mx,val[v]);
	}
	if(ok){
		val[u]=sz[u]-1;
		if(sz[u]!=1) ans+=1ll*val[u]+1;
	}
	else{
		val[u]=mx+e[u].size();
		if(u!=1) val[u]--;
		ans+=1ll*val[u]+1;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) e[i].clear(),sz[i]=0,val[i]=0;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			e[i].push_back(p[i]);
			e[p[i]].push_back(i);
		}
		dfs1(1,0,0);
		//for(int i=1;i<=n;i++) cout<<val[i]<<"*";
		cout<<ans+1<<"\n";
	}
	return 0;
}
