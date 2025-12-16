#include<bits/stdc++.h>
using namespace std;
#define ll long long
void st(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
}
const int nm=1e5+10;
int t,n,m,k,ans,cnt,x;
int head[nm],nxt[nm],to[nm],val[nm],son[nm];
bool vis[nm];
int dp[5005][5005];
void add(int u,int v){
	to[++cnt]=v;
	nxt[cnt]=head[u];
	head[u]=cnt;
}
//void dfs(int u){
//	int maxx=0;
//	for(int i=head[u],j=0;i;i=nxt[i]){
//		int v=to[i];
//		dfs(v);
//		maxx=max(maxx,val[v]);
//	}
//	val[u]=son[u]+maxx;
//	if(son[u]) ans++;
//	ans+=val[u]+1;
//}
void init(int u){
	son[u]++;
	for(int i=head[u],j=0;i;i=nxt[i]){
		int v=to[i];
		init(v);
		son[u]+=son[v];
	}
}
void dfs(int u){
	for(int i=head[u],j=0;i;i=nxt[i]){
		int v=to[i];
		dfs(v);
		for(int j=0;j<=son[u];j++){
			for(int k=0;k<=j;k++){
				dp[u][j]=max(dp[u][j],dp[v][j-1]+j+1);
			}
		}
	}
}
int solve(){
	cin>>n>>m;
	ans=cnt=0;
	for(int i=1;i<=n;i++){
		son[i]=head[i]=nxt[i]=to[i]=0;
		for(int j=0;j<=n;j++) dp[i][j]=0;
	}
	for(int i=2;i<=n;i++){
		cin>>x;
		add(x,i);
		son[x]++;
	}
	init(1);
	dfs(1);
	for(int i=1;i<=n;i++) ans=max(ans,dp[1][i]);
	return ans;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	st();
	cin>>t;
	while(t--) cout<<solve()<<'\n';
	return 0;
}
//fuck
//0 pts
//11:40
