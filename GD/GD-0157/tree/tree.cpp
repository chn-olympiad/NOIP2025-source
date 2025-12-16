#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 8e3+10;
int n,m,sz[N],ans,w[N],f[N],sum;
vector<int> g[N];

void dfs1(int u,int fa){
	f[u] = fa;
	sz[u] = 1;
	for(auto v:g[u]){
		if(v==fa) continue;
		dfs1(v,u);
		sz[u]+=sz[v];
	}
}
void cal(int u,int fa,set<int> &s){
	for(auto v:g[u]){
		if(v==fa) continue;
		set<int> s2;
		cal(v,u,s2);
		for(auto x:s2) s.insert(x);
	}
	s.insert(w[u]);
	int tmp = 0;
	for(auto x:s){
		if(tmp!=x) break;
		else tmp++;
	}
	sum+=tmp;
}
void check(){
	set<int> s;
	sum = 0;
	cal(1,1,s);
	ans = max(ans,sum);
}
void dfs2(int d){
	if(d==n+1) return check(),void();
	for(int i=0;i<=sz[f[d]];i++){
		w[d] = i;
		dfs2(d+1);
	}
}
void solve(){
	ans = 0;
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		int fa;
		cin>>fa;
		g[fa].push_back(i);
		g[i].push_back(fa);
	}
	dfs1(1,0);
	sz[0] = n;
	dfs2(1);
	cout<<ans<<"\n";
	for(int i=1;i<=n;i++) g[i].clear(),f[i]=0,sz[i]=0;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int t;
	cin>>t;
	while(t--) solve();
	return 0;
}
