#include<unordered_map>
#include<algorithm>
#include<iostream>
#include<fstream>
#include<cstring>
#include<vector>
using namespace std;
using ll=long long;
#define cin lyc
#define cout lmy
ifstream cin("tree.in");
ofstream cout("tree.out");
bool Sbeg;
ll dp[365][365][365],mx[365][365];
int n,dep[8005],sz[8005];
vector<int> g[8005];
bool Send;
void mian()
{
	cin>>n;
	for(int i=1;i<=n;i++)	g[i].clear(),sz[i]=1;
	for(int i=2,x;i<=n;i++)	cin>>x,g[x].push_back(i),dep[i]=dep[x]+1;
	for(int i=n;i>=1;i--)	for(int v:g[i])	sz[i]+=sz[v];
	for(int u=n;u>=1;u--)
	{
		memset(dp[u],0xc0,sizeof dp[u]);
		memset(mx[u],0xc0,sizeof mx[u]);
		dp[u][0][0]=0;
		mx[u][0]=0;
		if(sz[u]==1)
		{
			mx[u][1]=dp[u][1][0]=1;
			continue;
		}
		int mxi=max(0,dep[u]-sz[u]);
		for(int v:g[u])
			for(int i=0;i<=mxi;i++)
				for(int k=0;k<sz[u];k++)
					for(int j=0;j<=i && i-j<=max(0,dep[v]-sz[v]);j++)
						mx[u][i]=max(mx[u][i],dp[u][i][k]=max({dp[u][i][k],dp[u][j][k]+mx[v][i-j],mx[u][j]+(k?dp[v][i-j][k-1]:dp[u][i][k])}));
		for(int i=mxi;i>=0;i--)
			for(int k=1;k<sz[u];k++)
				dp[u][i][k]=max(dp[u][i][k],dp[u][i+1][k-1]);
		for(int i=mxi;i>=0;i--)
			for(int k=0;k<sz[u];k++)
				mx[u][i]=max(mx[u][i],dp[u][i][k]+=(k+1));
		for(int i=mxi;i>=0;i--)
			for(int k=0;k<sz[u];k++)
				cout<<"dp["<<u<<"]["<<i<<"]["<<k<<"]="<<dp[u][i][k]<<endl;
	}
	cout<<mx[1][0]<<endl;
}
int main()
{
	//cerr<<abs(&Sbeg-&Send)/1048576.L<<endl;
	int t;
	cin>>t;
	while(t--)	mian();
}