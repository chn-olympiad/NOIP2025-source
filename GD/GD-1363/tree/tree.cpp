#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x,a[10010],ans,mx;
vector<int> g[10010];
set<int> s[10010];
int cal(int u){
	int sum=0;
	s[u].clear();
	s[u].insert(a[u]);
	for(auto v:g[u]){
		sum+=cal(v);
		for(auto k:s[v])
			s[u].insert(k);
	}
	int low=0;
	for(auto k:s[u])
		if(k==low) low++;
	return sum+low;
}
void dfs(int now){
	if(now==n+1){
		ans=max(ans,cal(1));
		return;
	}
	for(int i=0;i<=mx;i++){
		a[now]=i;
		dfs(now+1);
	}
}
void work(){
	cin>>n>>m; mx=n;
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=2;i<=n;i++)
		cin>>x,
		mx-=(x==1),
		g[x].push_back(i);
	ans=0;
	dfs(1);
	cout<<ans<<endl;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--) work();
	return 0;
}
