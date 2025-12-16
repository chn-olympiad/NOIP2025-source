#include<bits/stdc++.h>
using namespace std;
#define N 8005
int T;
int n,m,ans;
int dp[N][2];
//dp[u]:u子树最大统计结果 
//0:各自为政法，1：众星拱月法 
int fa[N],w[N],mn[N],c[N],siz[N];
bool l[N];
//mn[u]:u子树最大权值 
//c[u]:u子树分配到的最大权值号 
vector<int> edge[N];
void dfs(int u){
	siz[u]=1;
	int id=0;
	for(int v:edge[u]){
		dfs(v);
		siz[u]+=siz[v];
		mn[u]=max(mn[u],mn[v]);
	}
	for(int v:edge[u]){
		dp[u][1]=max(dp[u][1],dp[v][1]+siz[u]);	
		dp[u][0]+=dp[v][0];
	}
	if(c[fa[u]]>mn[u]+1){
		w[u]=c[fa[u]];
		c[fa[u]]++;}
	else{
		w[u]=mn[u]+1;}
	mn[u]=max(mn[u],w[u]);
	if(l[u]){
		dp[u][0]=(w[u]==0)?1:0;
		dp[u][1]=1;}
	else{
		dp[u][0]+=w[u]+1;}

}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>T;
	while(T--){
		ans=0;
		for(int i=1;i<=n;i++){
			edge[i].clear();
		}
		cin>>n>>m;
		memset(mn,0xc0,sizeof(mn));
		memset(dp,0,sizeof(dp));
		memset(l,1,sizeof(l));
		memset(c,0,sizeof(c));
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			l[fa[i]]=false;
			edge[fa[i]].push_back(i);
		}
		dfs(1);
//		for(int i=1;i<=n;i++){
//			cout<<w[i]<<' ';
//		}cout<<'\n';
//		for(int i=1;i<=n;i++){
//			cout<<dp[i][0]<<' ';
//		}cout<<'\n';
//		for(int i=1;i<=n;i++){
//			cout<<dp[i][1]<<' ';
//		}cout<<'\n';
		ans=max(dp[1][0],dp[1][1]);
		cout<<ans<<'\n';
	}
	return 0;
}
