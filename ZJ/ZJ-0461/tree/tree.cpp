#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;

vector<int>g[N];
int sz[N],son[N],dep[N],fa[N],top[N];
vector<int>P;
void dfs1(int u,int f){
	sz[u]=1;dep[u]=dep[f]+1;
	for(auto v:g[u]){
		if(v==f)continue;
		dfs1(v,u);
		sz[u]+=sz[v];
		if(sz[son[u]]<sz[v])son[u]=v;
	}
}
int flag[N],T[N],tl[N],idx=0;
void dfs2(int u,int t){
	if(t==1)P.push_back(u);
	top[u]=t;
	if(!son[u]){
		tl[t]=dep[u]-dep[t]+1;
		return;
	}
	dfs2(son[u],t);
	for(auto v:g[u]){
		if(v==fa[u]||v==son[u])continue;
		T[++idx]=v;
		dfs2(v,v);		
	}
}
void solve(){
	memset(sz,0,sizeof sz);
	memset(son,0,sizeof son);
	memset(dep,0,sizeof dep);
	memset(fa,0,sizeof fa);
	memset(T,0,sizeof T);
	memset(tl,0,sizeof tl);
	memset(flag,0,sizeof flag);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		g[i].clear();
	}
	P.clear();	
	for(int i=2;i<=n;i++){
		int x;cin>>x;
		g[x].push_back(i);
	}
	dfs1(1,1);
	T[1]=1;
	dfs2(1,1);
	int ans=0;
	for(int i=1;i<=idx;i++)flag[fa[T[i]]]=1;
	for(auto x:P){
		ans+=sz[x];
		if(flag[x]){
			for(int i=1;i<=idx;i++){
				if(fa[T[i]]!=i)continue;
				if(tl[T[i]]>dep[fa[T[i]]]-dep[top[fa[T[i]]]]+1){
					ans+=(tl[T[i]]-1)*(tl[T[i]]-2)/2;
				}
			}
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;cin>>T;
	while(T--)solve();
	
	return 0;
}
