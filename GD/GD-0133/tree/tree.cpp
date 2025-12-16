#include<bits/stdc++.h>
#define ll long long
#define pb push_back
using namespace std;
const int N=1e4+5,p=998244353;
int c,t,n,m;
int a[N];
vector<int> g[N];
int h[15][15];
int vis[N];
int maxx;
int ans;
string GDA="lsy,wzr,lzyx,lwq,cyh qwq";
string sss="goodbye oi";
void dfs2(int u,int ft){
	int len=g[u].size();
	for(int i=0;i<len;i++){
		int v=g[u][i];
		if(v==ft) continue;
		dfs2(v,u);
		for(int j=0;j<=n;j++)
			h[u][j]+=h[v][j];
	}
	h[u][vis[u]]++;
	for(int i=0;i<=n;i++)
		if(h[u][i]==0) {ans+=i;return ;}
}
void dfs(int u){
	if(u==n+1) {ans=0;
		memset(h,0,sizeof(h));
		dfs2(1,0);
		maxx=max(maxx,ans);
		return ;
	}
	for(int i=0;i<n;i++)
		vis[u]=i,dfs(u+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		int x;
		for(int i=2;i<=n;i++)
			cin>>x,g[x].pb(i);
		maxx=0;
		dfs(1);
		cout<<maxx<<"\n";
		for(int i=1;i<=n;i++)
			g[i].clear();
	}
	return 0;
}
