#include<bits/stdc++.h>
using namespace std;

int t,n,m,fa[20],a[20];
bool b[20];
int dp[20];
bool vis[20];
vector<int> g[20];
void find_(int x){
	for(int i=0;i<g[i].size();i++){
		int v=g[x][i];
		find_(v);
	}
	if(!g[x].size()&&a[x])
}
void dfs(int x){
	if(x==n+1){
		find_(1);
	}
	for(int i=1;i<=n;i++){
		if(!vis[i]) a[x]=i;
		vis[i]=1;
		dfs(x+1);
		vis[i]=0;
	}
}

int main(){
	cin>>t;
	while(t--){
		memset(s,0,sizeof(s));
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			g[fa[i]].push_back(i);
		}
		
	}
	return 0;
}
