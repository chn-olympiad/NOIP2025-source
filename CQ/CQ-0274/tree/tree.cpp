#include<bits/stdc++.h>
using namespace std;
const int N=8015;
const int mod=998244353;
const int M=365;
vector<int> g[N];
int dp[M][M][M];
int siz[N];
int dp2[M][M];
inline int add(int x,int y)
{
	int ret=x+y>=mod?x+y-mod:x+y;
	return ret;
}
int n,m;
void dfs(int u)
{
	siz[u]=1;
	for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) dp2[i][j]=dp[u][i][j]=0;
	dp[u][1][0]=0;
	dp[u][0][1]=1;
	for(auto v:g[u])
	{
		dfs(v);
		for(int i=0;i<=siz[u];i++)
		{
			for(int a=0;a<=siz[u]-i;a++)
			{
				int x=a;
				for(int j=0;j<=siz[v];j++)
				{
					for(int b=0;b<=siz[v]-j;b++)
					{
						int y=b;
						int w=(1LL*max(x,y)-x+mod)%mod;
						 
						dp2[i+j][max(x,y)]=max(dp2[i+j][max(x,y)],(int)(1LL*dp[u][i][a]+dp[v][j][b]+w)%mod);
//						if(u==2&&v==4&&i==1&&a==0&&j==0&&b==1) cout<<dp2[1][1]<<"\n";
					}
					
				}	
			}
			
		}
		siz[u]+=siz[v];
		for(int i=0;i<=siz[u];i++) for(int j=0;j<=siz[u]-i;j++) dp[u][i][j]=dp2[i][j],dp2[i][j]=0;
		
	} 
//	siz[u]++;
//	for(int i=siz[u];i>=1;i--) dp[u][i]=max(dp[u][i],dp[u][i-1]);
	for(int i=siz[u]-1;i>=0;i--)
	{
		for(int j=siz[u]-i;j>=1;j--) dp[u][i][j]=max(dp[u][i][j],add(dp[u][i+1][j-1],1));
	 }  
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int cas;
	cin>>cas;
	while(cas--)
	{
		
		scanf("%d%d",&n,&m);
		if(m==2)
		{
			printf("%d\n",n+1);
			continue;
		}
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=2;i<=n;i++)
		{
			int u;
			scanf("%d",&u);
			g[u].push_back(i);
		}
		dfs(1);
		int ans=0;
		for(int i=0;i<=n;i++) ans=max(ans,dp[1][0][i]);
		printf("%d\n",ans);
	}
}
