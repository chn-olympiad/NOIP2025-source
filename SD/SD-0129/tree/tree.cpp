#include<bits/stdc++.h>
using namespace std;
int d[10];
vector<int> g[10];
int n,m;
int a[10];
bool vis[10];
int ans=0;
void dfs(int x){
	vis[a[x]]=true;
	for(auto y:g[x]){
		dfs(y);
	}
}
void check(){
	int mex=0;
	for(int i=1;i<=n;i++){
		memset(vis,0,sizeof(vis));
		dfs(i);
		for(int j=0;j<=n;j++){
			if(!vis[j]){
				mex+=j;
				break;
			}
		}
	}
	ans=max(ans,mex);
}
void fun(int x){//8pts
	if(x==n+1){
		check();
		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		fun(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	int f;
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=2;i<=n;i++){
			scanf("%d",&f);
			g[f].push_back(i);
		}
		ans=0;
		fun(1);
		printf("%d\n",ans);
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
