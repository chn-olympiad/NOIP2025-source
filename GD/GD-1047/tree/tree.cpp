#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int t,n,m,s[N],F[N],G[N];
vector<int> g[N];
void dfs(int u,int f){
	s[u]=1;
	if(g[u].empty()){F[u]=G[u]=1;return;}
	int mx=0,sF=0;
	for(int v:g[u])if(v!=f){
		dfs(v,u);
		s[u]+=s[v],sF+=F[v];
		if(G[mx]<G[v])mx=v;
	}
	F[u]=s[mx]+1+sF-F[mx]+G[mx],G[u]=s[u]+G[mx];
//	if(u==12)cout<<s[mx]<<' '<<sF<<' '<<F[mx]<<' '<<G[mx]<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int f;
			cin>>f;
			g[f].push_back(i);
		}
		dfs(1,0);
//		for(int i=1;i<=n;i++)cout<<i<<' '<<F[i]<<' '<<G[i]<<'\n';
//		cout<<'\n';
		cout<<F[1]<<'\n';
		for(int i=1;i<=n;i++)g[i].clear();
	}
}
