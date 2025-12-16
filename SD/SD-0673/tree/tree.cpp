#include <bits/stdc++.h>
using namespace std;
const int N=105; 
int T,n,m,p[N],a[N],maxx,ans;
vector<int>g[N],G[N];
void DFS(int x,int u){
	G[x].push_back(a[u]);
	for(int j=0;j<(int)g[u].size();j++){
		int v=g[u][j];
		DFS(x,v);
	} 
}
void dfs(int t){
	if(t==n+1){
		for(int i=1;i<=n;i++) G[i].clear();
		for(int i=1;i<=n;i++) DFS(i,i);
//		for(int i=1;i<=n;i++) cout<<G[i].size()<<" ";
//		cout<<endl;
		for(int i=1;i<=n;i++) sort(G[i].begin(),G[i].end());
		ans=0;
		for(int i=1;i<=n;i++){
			int xx=0;
			for(int j=0;j<(int)G[i].size();j++){
				int yy=G[i][j];
				if(yy!=xx){
					break;
				}
				xx++;
			}
			ans+=xx; 
		}
		maxx=max(maxx,ans);
		return;
	}
	for(int i=0;i<=n;i++){
		a[t]=i;
		dfs(t+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=2;i<=n;i++) {
			cin>>p[i];
			g[p[i]].push_back(i);
		}
		dfs(1);
		cout<<maxx<<endl;
		maxx=0;
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=1;i<=n;i++) a[i]=0;
	} 
	return 0;
} 
