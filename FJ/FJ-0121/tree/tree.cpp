#include<stdio.h>
#include<ctype.h>
#include<string.h>
#include<algorithm>
int qread(void)
{
	int sign=1,num=0;
	char c=getchar();
	while(!isdigit(c))
	{
		if(c=='-')
			sign=-1;
		c=getchar();
	}
	while(isdigit(c))
	{
		num=(num<<3)+(num<<1)+(c^48);
		c=getchar();
	}
	return sign*num;
}
int head[8010],p[8010];
struct edge
{
	int to,next;
}e[16010];
int sum;
void add(int from,int to)
{
	e[++sum].to=to;
	e[sum].next=head[from];
	head[from]=sum;
}
typedef long long ll;
ll dp[410][410][410],t[410][410];
int sze[410];
void dfs(int now,int fath)
{
	sze[now]=1;
	dp[now][0][1]=0;
	for(int i=head[now];i;i=e[i].next)
	{
		int y=e[i].to;
		if(y==fath)
			continue;
		dfs(y,now);
		memset(t,0xcf,sizeof(t));
		for(int j=0;j<=sze[now];j++)
			for(int l=0;l<=sze[now];l++)
				for(int k=0;k<=sze[y];k++)
					for(int h=0;h<=sze[y];h++)
						t[std::max(j,k)][l+h]=std::max(t[std::max(j,k)][l+h],dp[y][k][h]+dp[now][j][l]);
		memcpy(dp[now],t,sizeof(t));
		sze[now]+=sze[y];
	}
//	for(int j=0;j<=sze[now];j++)
//		for(int k=0;k<=sze[now];k++)
//			fprintf(stderr,"%d %d %lld\n",j,k,dp[now][j][k]);
	memset(t,0xcf,sizeof(t));
	for(int j=0;j<=sze[now];j++)
		for(int k=0;k<=sze[now];k++)
			for(int l=0;l<=k;l++)
				t[j+l][k-l]=std::max(t[j+l][k-l],dp[now][j][k]+j+l);
	for(int j=0;j<=sze[now];j++)
		for(int k=0;k<=sze[now];k++)
			dp[now][j][k]=std::max(dp[now][j][k],t[j][k]);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=qread();
	while(T--)
	{
		sum=0;
		memset(head,0,sizeof(head));
		memset(dp,0xcf,sizeof(dp));
		int n=qread(),m=qread();
		for(int i=2;i<=n;i++)
		{
			p[i]=qread();
			add(p[i],i);
			add(i,p[i]);
		}
		dfs(1,0);
		ll ans=0;
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)
				ans=std::max(dp[1][i][j],ans);
		printf("%lld\n",ans);
	}
	return 0;
}
