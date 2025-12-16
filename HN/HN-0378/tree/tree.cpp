#include<bits/stdc++.h>
//define int long long
using namespace std;
const int N1=19,N=1e5+5;
int dp[N1][1<<N1],mex[1<<N1];
int to[N],tot=0,nxt[N],head[N];
int n,m,x,ID,T;
void add(int x,int y){
	to[++tot]=y;
	nxt[tot]=head[x];
	head[x]=tot;
}
void dfs(int u){
	dp[u][0]=0;
	for(int i=head[u];i;i=nxt[i]){
		int v=to[i];
		dfs(v);
		for(int l=(1<<n)-1;l>=0;l--){
			int sd=dp[u][l];
			if(sd==-1) continue;
			for(int j=1;j<(1<<n);j++){
				if(dp[v][j]==-1) continue;
				dp[u][l|j]=max(dp[u][l|j],sd+dp[v][j]);
			}
		}
	}
	
	for(int i=(1<<n)-1;i>=0;i--){
		if(dp[u][i]==-1) continue;
		for(int j=0;j<n;j++)
			dp[u][i|(1<<j)]=max(dp[u][i|(1<<j)],dp[u][i]);
	}
	for(int i=0;i<(1<<n);i++){
		if(dp[u][i]!=-1)
			dp[u][i]+=mex[i];
	}
}
void clean(){
	for(int i=1;i<=n;i++)
		for(int j=0;j<(1<<n);j++)
			dp[i][j]=-1;
	for(int i=1;i<=n;i++)head[i]=0;
	tot=0;
}
void work(){
	cin>>n>>m;
	clean();
	for(int i=2;i<=n;i++){
		cin>>x;
		add(x,i);
	}
	dfs(1);
	int ans=0;
	for(int i=0;i<(1<<n);i++){
		ans=max(ans,dp[1][i]);
	}
	cout<<ans<<'\n';
}
void init(){
	for(int i=0;i<(1<<19);i++)
		for(int j=19;j>=1;j--)
			if((i&((1<<j)-1))==((1<<j)-1)){
				mex[i]=j;
				break;
			}

}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	init();
	while(T--)
		work();
	return 0;
}