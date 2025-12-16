#include<bits/stdc++.h>
#define ______ namespace
#define _______ std
using ______ _______;
int read()
{
	int s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9') w=ch=='-'?-1:1,ch=getchar();
	while(ch>='0'&&ch<='9') s=s*10+ch-'0',ch=getchar();
	return s*w;
}
const int mxn=365,mxm=365;
vector<int> t[mxn];
int n,m;
int dp[mxn][mxm][mxn];
int sz[mxn];
int tp[mxm][mxn];
int dp2[mxn][mxn],dp3[mxn][mxn];
void dfs(int d)
{
	sz[d]=1;
	int i,j,k;
	memset(dp[d],-27,sizeof(dp[d]));
	dp[d][0][1]=0;
	for(auto x:t[d])
	{
		dfs(x);
		memset(tp,-27,sizeof(tp));
		for(i=0;i<=sz[d];i++)
			for(j=0;j<=sz[d];j++)
				dp2[i][j]=dp[d][i][j];
		for(i=1;i<=sz[d];i++)
			for(j=0;j<=sz[d];j++)
				dp2[i][j]=max(dp2[i-1][j],dp2[i][j]);
		for(i=0;i<=sz[x];i++)
			for(j=0;j<=sz[x];j++)
				dp3[i][j]=dp[x][i][j];
		for(i=1;i<=sz[x];i++)
			for(j=0;j<=sz[x];j++)
				dp3[i][j]=max(dp3[i-1][j],dp3[i][j]);
		for(i=0;i<=sz[d];i++)
			for(j=0;j<=min(sz[x],m)&&i+j<=m;j++)
			{
				for(k=0;k<=sz[d];k++)
					tp[k][i+j]=max(tp[k][i+j],dp[d][k][i]+dp3[min(k,sz[x])][j]);
				for(k=0;k<=sz[x];k++)
					tp[k][i+j]=max(tp[k][i+j],dp[x][k][j]+dp2[min(k,sz[d])][i]);
//				for(int k=0;k<=sz[d];k++)
//					for(int l=0;l<=sz[x];l++)
//						tp[max(k,l)][i+j]=max(tp[max(k,l)][i+j],dp[d][k][i]+dp[x][l][j]);
			}
		sz[d]+=sz[x];
		for(i=0;i<=sz[d];i++)
			for(j=0;j<=min(sz[d],m);j++)
				dp[d][i][j]=tp[i][j];
	}
	for(i=0;i<=sz[d];i++)
		for(j=1;j<=min(sz[d],m);j++)
			dp[d][i+1][j-1]=max(dp[d][i+1][j-1],dp[d][i][j]);
	for(i=0;i<=sz[d]+1;i++)
		for(j=0;j<=min(sz[d],m);j++)
			dp[d][i][j]+=i;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--)
	{
		n=read(),m=read();
		m=n;
//		m=9;
		int i,j;
		for(i=1;i<=n;i++)
			t[i].clear();
		for(i=2;i<=n;i++)
			t[read()].push_back(i);
		dfs(1);
		int ans=0;
		for(i=0;i<=n;i++)
			for(j=0;j<=m;j++)
				ans=max(ans,dp[1][i][j]);
		cout<<ans<<endl;
	}
}
/*
1
2 0
1
*/
