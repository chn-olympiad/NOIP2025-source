#include <bits/stdc++.h>
const int N=15;
using namespace std;
vector <int> edge[N];
int n,m;
int w[N];
int vis[N],used[N];
int sum=0,ans=0;
void dfs2(int u,int pre){
	vis[u]|=(1<<w[u]);
	for(int v:edge[u]){
		if(v==pre) continue;
		dfs2(v,u);
		vis[u]|=vis[v]; 
	} 
	for(int i=0;i<n;i++){
		if(!((vis[u]>>i)&1)){
			sum+=i; 
			break;
		}
	}
}
void dfs(int k){
	if(k>n){
		sum=0;
//		for(int i=1;i<=n;i++) cout<<w[i]<<' ';
//		cout<<endl;
		dfs2(1,0);
		ans=max(ans,sum);
	}
	for(int i=0;i<n;i++){
		if(used[i]) continue;
		used[i]=1,w[k]=i;
		dfs(k+1);
		used[i]=0;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) edge[i].clear();
		for(int i=2;i<=n;i++){
			int fa;
			cin>>fa;
			edge[fa].push_back(i),edge[i].push_back(fa);
		}
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
	
	
	return 0;
}
