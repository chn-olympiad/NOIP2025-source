#include<bits/stdc++.h>
using namespace std;
const int N=8009;
int t;
int n,m;
int d[N],son[N],fa[N],val[N];
int gt[N],cnt;
int gain[N];
bool change[N];
vector<int> to[N];
struct Gain{int gain,id;} g[N];
bool find_root(int u,int v){
	if(d[u]==d[v]){
		if(u!=v) return 1;
		else return 0;
	}
	if(d[u]>d[v]) swap(u,v);
	return find_root(u,fa[v]);
}
void dfs(int u){
	for(int i=0;i<to[u].size();++i){
		int v=to[u][i];
		d[v]=d[u]+1;
		dfs(v);
	}
}
int dfs2(int u){
	if(to[u].size()==0) return son[u];
	for(int i=0;i<to[u].size();++i){
		int v=to[u][i];
		son[u]+=dfs2(v);
	}
	return son[u];
}
int dfs3(int u){
	if(to[u].size()==0){
		val[u]=1;
		return 1;
	}
	for(int i=0;i<to[u].size();++i){
		int v=to[u][i];
		val[u]=max(val[u],dfs3(v)+1);
	}
	return val[u];
}
bool cmp(const Gain&a,const Gain&b){
	return a.gain>b.gain;
}
void solve(){
	for(int i=1;i<=n;++i) son[i]=1;
	dfs(1);
	dfs2(1);
	dfs3(1);
	int ans=0;
	for(int i=1;i<=n;++i){
		ans+=val[i];
	}
	for(int i=1;i<=n;++i){
		g[i].gain=son[i]*d[i];
		for(int j=1;j<=son[i];++j){
			g[i].gain-=j;
		}
		g[i].gain=max(g[i].gain,0);
	}
	sort(g+1,g+1+n,cmp);
	for(int i=1;i<=n;++i){
		int now=g[i].id;
		bool ok=0;
		for(int j=1;j<=cnt;++j){
			if(!find_root(gt[j],now)) ok=1;
		}
		if(!ok){
			ans+=g[i].gain;
		}
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;++i){
			int p;
			cin>>p;
			fa[i]=p;
			to[p].push_back(i);
		}
		d[1]=0;
		solve();
	}
	return 0;
}
