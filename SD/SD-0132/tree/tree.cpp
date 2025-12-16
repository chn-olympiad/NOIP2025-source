#include<bits/stdc++.h>
//#define int long long
using namespace std;
int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
const int N=25;
int dp[20][524300],h[N],cnt,sz[N],m[524300],sx,v[N],lg[N],n,mo,ls[20][524300];
struct edge
{
	int nxt,to;
}e[200006];
void add(int x,int y)
{
//	cout<<x<<" "<<y<<'\n';
	e[++cnt].nxt=h[x];
	e[cnt].to=y;
	h[x]=cnt;
}
void dfs(int x,int fa)
{
	for(int i=h[x];i;i=e[i].nxt)
	{
		int y=e[i].to;
		if(y==fa)continue;
		dfs(y,x);
		sz[x]+=sz[y];
//		cout<<sxx<<"  s "<<sxy<<'\n';
		for(int i=1;i<=sx;i++)ls[x][i]=dp[x][i],dp[x][i]=-1e9;
		for(int i=sx;i>=0;i--)
		{
			if(sz[y]==1)
			{
				for(int j=0;j<n;j++)
				{
					if(j==0)dp[x][i|lg[j]]=max(dp[x][i|lg[j]],ls[x][i]+1);
					else dp[x][i|lg[j]]=max(dp[x][i|lg[j]],ls[x][i]);
				}
				continue;
			}
			for(int j=sx;j>=0;j--)
			{
//				if(j==1&&i==1)cout<<ls[x][i]<<' '<<dp[y][j]<<'\n';
				dp[x][i|j]=max(dp[x][i|j],ls[x][i]+dp[y][j]);
			}
		}
//	cerr<<x<<'\n';
//	for(int i=0;i<=sx;i++)cerr<<dp[x][i]<<' ';cout<<'\n';
	}
	sz[x]++;
	int sxn=(1<<sz[x])-1;
	for(int i=1;i<=sx;i++)ls[x][i]=dp[x][i],dp[x][i]=-1e9;
	for(int i=0;i<n;i++)
	{
//		cout<<x<<" "<<i<<'\n';
		for(int j=sx;j>=0;j--)
		{
//			if(j&lg[i])continue;
//			cout<<(j|lg[i])<<'\n';
			dp[x][j|lg[i]]=max(dp[x][j|lg[i]],ls[x][j]+m[j|lg[i]]);
		}
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	lg[0]=1;
	for(int i=1;i<=20;i++)lg[i]=lg[i-1]*2;
	for(int i=1;i<=(1<<18);i++)
	{
		int kop=i;
		for(int j=20;j>=0;j--)
		{
			if(kop>=lg[j])
			{
				kop-=lg[j];
				v[j]=1;
			}
			else v[j]=0;
		}
		for(int j=0;j<=21;j++)
		{
			if(v[j]==0)
			{
				m[i]=j;
				break;
			}
		}
//			cout<<i<<' '<<m[i]<<'\n';
	}
	while(T--)
	{
		n=read();mo=read();cnt=0;
		for(int i=2;i<=n;i++)
		{
			int k=read();
			add(k,i);
		}
		sx=(1<<n)-1;
		for(int i=1;i<=n;i++)for(int j=1;j<=sx;j++)dp[i][j]=-1e9;
		dfs(1,0);
		int ans=0;
		for(int i=0;i<=sx;i++)ans=max(ans,dp[1][i]);
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++)h[i]=sz[i]=0;
	}
	return 0;
}
