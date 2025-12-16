#include<iostream>
#include<cstdio>
#include<vector>
#include<cstring>
using namespace std;
const int mx=8e3+10;
int t;
vector<int> g[mx];
int mex[mx];
int n,m;
int ans=0;
void dfs(int u){
	for(int i=0;i<g[u].size();i++) dfs(g[u][i]);
	if(g[u].size()==0) return;
	int mym=0;
	bool 
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		mym=max(mex[v],mym);
	}
	if(mym==0){
		mex[u]=g[u].size()+1;
		ans+=mex[u]+1;
	}
	else{
		mex[u]=mym+1;
		ans+=mex[u];
	}
	
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(mex,0,sizeof(mex));
		cin>>n>>m;
		for(int i=1;i<=n;i++) g[i].clear();
		ans=0;
		for(int i=2;i<=n;i++){
			int f;
			cin>>f;
			g[f].push_back(i);
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
