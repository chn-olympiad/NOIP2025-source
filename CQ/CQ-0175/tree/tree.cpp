#include<bits/stdc++.h>
using namespace std;
const int MAXN=8e3+10;
int T,n,m;
vector<int> G[MAXN];
int fa[MAXN],val[MAXN];
bool vis[MAXN];
vector<int> leaf;
namespace Sub1{
	int num[MAXN],ans,maxn; 
	bool vis[MAXN];
	void get_vis(int u){
		vis[num[u]]=1;
		for(auto v:G[u]) get_vis(v);
	}
	void clear(int u){
		vis[num[u]]=0;
		for(auto v:G[u]) clear(v);
	}
	void get_ans(int u){
		get_vis(u);
		int now=0;
		while(vis[now]) now++;
		ans+=now;
		clear(u);
		for(auto v:G[u]) get_ans(v);
	}
	void dfs(int k){
		if(k==n+1){
			ans=0; get_ans(1);
			maxn=max(maxn,ans);
			return ;
		}
		for(int i=0;i<=n;i++){
			num[k]=i;
			dfs(k+1);
		}
	}
	inline void solve(){
		dfs(1);
		cout<<maxn<<'\n';
	}
}
void dfs(int u){
	if(G[u].empty()) leaf.push_back(u),vis[u]=1;
	for(auto v:G[u]) dfs(v);
}
void get_val(int u){
	for(auto v:G[u]){
		get_val(v);
		val[u]=max(val[u],val[v]+1);
	}
}
inline void solve(){
	cin>>n>>m;
	leaf.clear();
	for(int i=1;i<=n;i++) G[i].clear(),vis[i]=0,val[i]=0;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		G[fa[i]].push_back(i);
	}
	if(m==1) return cout<<n+1<<'\n',void();
	if(n<=7) return Sub1::solve(),void();
	dfs(1);
	int sum=0,cnt=1; val[leaf[0]]=0;
	for(int i=1;i<(int)leaf.size();i++){
		int u=leaf[i-1],v=leaf[i];
		if(fa[u]!=fa[v]) val[v]=sum=0,cnt++;
		else val[v]=++sum;
	}
	get_val(1);
	int ans=cnt;
	for(int i=1;i<=n;i++) if(!vis[i]) ans+=val[i]+1;
	cout<<ans<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--) solve();
	return 0;
}
