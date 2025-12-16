#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned ll
vector<int> G[8005];
int n,m,val[8005];
int mex(set<int> s){
	for(int i=0;i<=n+1;i++){
		if(s.count(i)==0) return i;
	}
	return -1;
}
pair<set<int>,int> dfs2(int u,int f){
	int ans=0;
	set<int> s;
	int sz=G[u].size();
	for(int i=0;i<sz;i++){
		int v=G[u][i];
		if(v==f) continue;
		pair<set<int>,int> tmp=dfs2(v,u);
		for(int i:tmp.first) s.insert(i);
		ans+=tmp.second;
	}
	s.insert(val[u]);
	ans+=mex(s);
	return make_pair(s,ans);
}
int ans=0;
void dfs(int cur){
	if(cur>n){
		ans=max(ans,dfs2(1,0).second);
		return;
	}
	for(int i=0;i<=n/2+1;i++){
		val[cur]=i;
		dfs(cur+1);
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) G[i].clear();
	for(int i=1;i<=n-1;i++){
		int p;cin>>p;
		G[i+1].push_back(p);
		G[p].push_back(i+1);
	}
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int t;
	cin>>t;
	while(t--) solve();
	return 0;
}
