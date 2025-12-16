#include<bits/stdc++.h>
#define mod 998244353
#define ll long long
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;

const int N=405,M=1e4+5;
int n,m,cnt,head[N],siz[N];
ll dp[N][N][N],f[N][N];
struct nnd {
	int to,next;
}eg[N];
void add(int from,int to){
	eg[++cnt]=(nnd){to,head[from]};
	head[from]=cnt;
}
void dfs(int x){
	dp[x][1][0]=0,siz[x]=1;
	for(int i=head[x];i;i=eg[i].next){
		int to=eg[i].to;
		dfs(to);
		for(int j=0;j<=siz[x]+siz[to];j++)
			for(int k=0;k<=siz[x]+siz[to];k++)
				f[j][k]=-inf;
		for(int a=0;a<=siz[x];a++)for(int b=0;b<=siz[x];b++)
			for(int c=0;c<=siz[to];c++)for(int d=0;d<=siz[to];d++)
				f[a+c][max(b,d)]=max(f[a+c][max(b,d)],dp[x][a][b]+dp[to][c][d]);
		siz[x]+=siz[to]; 
		for(int j=0;j<=siz[x];j++)
			for(int k=0;k<=siz[x];k++)
				dp[x][j][k]=f[j][k];
	}
	for(int j=0;j<=siz[x];j++)for(int k=0;k<=siz[x];k++){
		for(int a=0;a<=j;a++){
			dp[x][j-a][k+a]=max(dp[x][j-a][k+a],dp[x][j][k]);
		}
	}
	for(int j=0;j<=siz[x];j++)for(int k=0;k<=siz[x];k++){
		dp[x][j][k]+=k;
	}
}
void work(){
	cin>>n>>m;
	for(int i=0;i<=n;i++){
		for(int j=0;j<=n;j++){
			for(int k=0;k<=n;k++){
				dp[i][j][k]=-inf;
			} 
		}
	}
	for(int i=2,x;i<=n;i++){
		cin>>x;add(x,i);
	}
	dfs(1);
	ll ans=0;
	for(int i=0;i<=n;i++)
		for(int j=0;j<=n;j++)
			ans=max(ans,dp[1][i][j]);
	cout<<ans<<"\n";
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3


*/

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	int t;cin>>t;
	while(t--)work();
	
	return 0;
}
