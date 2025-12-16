#include<bits/stdc++.h>
using namespace std;
int n,m,t,ans,z[8005],cnt;
vector<int>g[8005];
int _dfs(int u){
	int tmp=1<<z[u];
	for(int i=0;i<g[u].size();++i){
		int v=g[u][i];
		tmp|=_dfs(v);
	}
	for(int i=0;i<n;++i){
		if((tmp&(1<<i))==0)break;
		++cnt;
	}
	return tmp;
}
void dfs(int d){
	if(d>n){
		cnt=0;
		_dfs(1);
		ans=max(ans,cnt);
		return;
	}
	for(int i=0;i<n;++i){
		z[d]=i;
		dfs(d+1);
	}
	return;
}
void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;++i)g[i].clear();
	for(int i=1;i<n;++i){
		int d;
		cin>>d;
		g[d].push_back(i+1);
	}
	dfs(1);
	cout<<ans<<'\n';
	return;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>t;
    while(t--)solve();
    return 0;
}
