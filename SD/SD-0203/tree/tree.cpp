#include<bits/stdc++.h>
using namespace std;
int t;
int n,m;
vector<int>e[200005];
int fa[200005];
int a[200005];
int p[200005];
void sum(int u){
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		sum(v);
	}
	p[a[u]]++;
}
int dfs(int u){
	int ans=0;
	sum(u);
	for(int i=0;i<=n;i++){
		if(p[i]==0){
			ans=i;
			break;
		}
	}
	for(int i=0;i<=n;i++)p[i]=0; 
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		ans+=dfs(v); 
	}
	return ans;
}
int solve(int u){
	if(u==n+1)return dfs(1);
	int ans=0;
	for(int i=0;i<n;i++){
		a[u]=i;
		ans=max(ans,solve(u+1)); 
	}
	return ans;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=0;i<=n;i++)e[i].clear(); 
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			e[fa[i]].push_back(i);
		}
		cout<<solve(1)<<endl;
	}
	return 0;
} 
