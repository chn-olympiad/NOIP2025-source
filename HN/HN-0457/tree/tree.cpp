/*
tree
*/
#include<bits/stdc++.h>
//#define int long long
using namespace std;
const int MAXN = 8e3 + 10;
int n,m,fa[MAXN],color[MAXN],ans=0ll;
vector<int>G[MAXN];
int df[MAXN];
void dfs(int x){
	if(G[x].empty()){
		color[x]=df[fa[x]]++;
		ans+=(color[x]==0ll);
		return;
	}
	for(auto i:G[x]){
		dfs(i);
		color[x]=max(color[x],color[i]+1);
	}
	ans+=color[x]+1;
	return;
}
void solve(){
	memset(color,0,sizeof(color));
	memset(df,0,sizeof(df));
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		G[fa[i]].emplace_back(i);
	}
	ans=0ll;
	dfs(1);
	
	for(int i=1;i<=n;i++){
		G[i].clear();
	}
	cout<<ans<<"\n";

}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;
	cin>>T;
	while(T--){
		solve();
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
