#include<bits/stdc++.h>
using namespace  std;
vector<int> g[10101];
int leefv[10101],val[10101],ans=0,cnt=0;
void dfs(int now,int fa){
	int maxn=0;
	for(auto &x:g[now]){
		if(x==fa)continue;
		dfs(x,now);
		maxn=max(maxn,val[x]);
	} 
	val[now]=cnt++;
}
void solve(){
	int n,m;
	cin>>n>>m;
	vector<int> a(n+1);
	for(int i=2;i<=n;i++)cin>>a[i];
	for(int i=2;i<=n;i++){
		g[a[i]].push_back(i);
		g[i].push_back(a[i]); 
	}
	dfs(1,-1);
	for(int i)
	cout<<ans<<"\n";
	return;
}
int main(){
	int t;
	cin>>t;
	while(t--){
		solve();
	}
}
//T3 WA*2 times.  
