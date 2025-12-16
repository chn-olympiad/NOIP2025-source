#include<bits/stdc++.h>
using namespace std;
int t,size[8005],dp[8005];
vector<int>edges[8005];
void dfs2(int x){
	cout<<x<<' ';
	size[x]=1;
	for(auto y:edges[x]){
		dfs2(y);
		size[x]+=size[y];
	}
}
void dfs(int x){
	int maxn=0;
	for(auto y:edges[x])if(size[y]>size[maxn])maxn=y;
	if(maxn)dfs(maxn);
	dp[x]=dp[maxn]+size[x];
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		if(m<=2){
			cout<<n+1<<'\n';
			continue;
		} 
		for(int i=1;i<=n;i++)edges[i].clear();
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			edges[p].push_back(i); 
		}
		dfs2(1);
		dfs(1);
		cout<<dp[1]<<'\n';
	} 
}
