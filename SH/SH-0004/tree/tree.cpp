#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace IO
{
	char buf[1<<16],*p1=buf,*p2=buf,ibuf;
	#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,sizeof(buf),stdin)),p1==p2?EOF:*p1++)
	int rd(int x=0,int f=1)
	{
		for(;!isdigit(ibuf);ibuf=getchar())if(ibuf=='-')f=-1;
		for(;isdigit(ibuf);ibuf=getchar())x=x*10+(ibuf^48);
			return x*f;
	}
}
using IO::rd;
vector<int>v[8080];
int pa[8080];
int dp[50005000];
int n,m;
void dfs(int x,int p=0)
{
	int*f=dp+x*(m+1)*(m+1);
	for(int i=0;i<=m;i++)for(int j=0;j<=m;j++)f[i*(m+1)+j]=i;
	for(int y:v[x])if(y^p)
	{
		dfs(y,x);
		int*g=dp+y*(m+1)*(m+1);
		for(int u=1;u<=m;u++)f[u*(m+1)+0]+=g[max((int)1,u)*(m+1)+1];
	}
	for(int y:v[x])if(y^p)
	{
		int*g=dp+y*(m+1)*(m+1);
		for(int u=1;u<=m;u++)
		{
			int F=f[u*(m+1)+0];
			int G=g[max((int)1,u)*(m+1)+1];
			int O=F-G;
			for(int c=1;c<=u;c++)f[u*(m+1)+c]=max(f[u*(m+1)+c],O+g[max(c+1,u)*(m+1)+c+1]);
		}
	}
	// cout<<x<<endl;
	// for(int i=0;i<=m;i++,cout<<endl)for(int j=0;j<=m;j++)cout<<f[i*(m+1)+j]<<' ';cout<<endl;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=rd();while(T--)
	{
		n=rd(),m=rd()+1;
		for(int i=1;i<=n;i++)v[i].clear();
		for(int i=2;i<=n;i++)v[pa[i]=rd()].push_back(i);
		dfs(1);
		printf("%lld\n",dp[(m+1)*(m+1)+m+1+1]);
	}
}