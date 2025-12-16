#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8050;
int t;
int p[N];
int n,m;
//int dep[N],f[N][30];
//vector<int> e[N];
//void dfs(int u,int fa){
//	f[u][0]=fa;
//	dep[u]=dep[fa]+1;
//	for(auto x:e[u]){
//		if(x!=fa) dfs(x,u);
//	}
//}
//int lca(int u,int v){
//	if(dep[u]<dep[v]) swap(u,v);
//	for(int i=20;i>=0;i--){
//		if(dep[f[u][i]]>=dep[v]) u=f[u][i];
//	}
//	if(u==v) return u;
//	for(int i=20;i>=0;i--){
//		if(f[u][i]!=f[v][i]){
//			u=f[u][i];
//			v=f[v][i];
//		}
//	}
//	return f[u][0];
//}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
//			e[p[i]].push_back(i);
		}
//		dfs(1,0);
//		for(int j=1;j<=20;j++){
//			for(int i=1;i<n;i++){
//				f[i][j]=f[f[i][j-1]][j-1];
//			}
//		}
		cout<<n*2-1<<'\n';
	}
	return 0;
}
