#include<bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i=l;i<=r;++i)
#define int long long
const int N=210;
int B=6;
int n,m,f[N];
vector<int> e[N];
int ans=0,c[N][N],res=0;
void dfs2(int u){
	c[u][f[u]]=1;
	for(int v:e[u]){
		dfs2(v);
		rep(j,0,B) c[u][j]|=c[v][j];
	}
	rep(j,0,B+1) if(c[u][j]==0){
		res+=j;
		break;
	}
}
void dfs(int u){
	if(u==n+1){
		res=0;
		rep(i,1,n) rep(j,0,B) c[i][j]=0;
		dfs2(1);
		ans=max(ans,res);
		return ;
	}
	rep(i,0,B){
		f[u]=i;
		dfs(u+1);
	} 
}
void solve(){
	cin>>n>>m;
	rep(i,1,n) e[i].clear();
	rep(i,2,n){
		int x;
		cin>>x;
		e[x].push_back(i);		
	}
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	int t;
	cin>>t;
	while(t--) solve();
	return 0;
} 
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
