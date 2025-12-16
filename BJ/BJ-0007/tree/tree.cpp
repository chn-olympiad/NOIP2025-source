#include <bits/stdc++.h>
using namespace std;

const int N=8005;
const int M=810;

int head[N], nex[N], to[N], indx;
int dp[N][M], sum1[N][M], c[M][N], sum[M], dep[N], dfsn[N], sz[N], cnt, n, m, rt;

void update(int c[],int l,int r,int v)
{
	for(int i=l;i<=n;i+=i&-i)
		c[i] += v;

	for(int i=r+1;i<=n;i+=i&-i)
		c[i] -= v;
}

int query(int c[],int x)
{
	int ans=0;
	for(int i=x;i;i-=i&-i)
		ans += c[i];
	return ans;
}

void add(int x,int y)
{
	indx++;
	nex[indx]=head[x];
	to[indx]=y;
	head[x]=indx;
}

void dfs2(int x,int id)
{
	if(id>dep[rt])
		return;

	dp[rt][id]=max(dp[rt][id],sum1[x][id]+query(c[id],dfsn[x]));
	for(int i=head[x];i;i=nex[i])
		dfs2(to[i],id+1);
}

void dfs1(int x)
{
	for(int i=head[x];i;i=nex[i])
	{
		int y=to[i];
		dep[y]=dep[x]+1;
		dfs1(y);
	}

	memset(sum,0,sizeof(sum));
	for(int i=head[x];i;i=nex[i])
	{
		int y=to[i];
		for(int i=0;i<=dep[x]+1;i++)
			sum[i] += dp[y][i];
	}

	for(int i=1;i<=dep[x]+1;i++)
		for(int j=head[x];j;j=nex[j])
		{
			int y=to[j];
			update(c[i],dfsn[y],dfsn[y]+sz[y]-1,sum[i]-dp[y][i]+i);
		}

	for(int i=head[x];i;i=nex[i])
	{
		int y=to[i];
		for(int i=0;i<=dep[x]+1;i++)
			sum1[x][i]=max(sum1[x][i],sum[i]+sum1[y][i+1]-dp[y][i]);
	}

	for(int i=0;i<=dep[x]+1;i++)
		sum1[x][i] += i;

	dp[x][0]=sum1[x][1];
	rt=x, dfs2(x,1);
	for(int i=0;i<=dep[x];i++)
		dp[x][i]=max(dp[x][i],i*sz[x]);
}

void dfs(int x)
{
	dfsn[x]=++cnt, sz[x]=1;
	for(int i=head[x];i;i=nex[i])
	{
		dfs(to[i]);
		sz[x] += sz[to[i]];
	}
}

void work()
{
	scanf("%d %d",&n,&m);
	memset(head,0,sizeof(head));
	memset(sum1,0,sizeof(sum1));
	memset(c,0,sizeof(c));
	memset(dp,0,sizeof(dp));
	indx=cnt=0;
	for(int i=2;i<=n;i++)
	{
		int fa;
		scanf("%d",&fa);
		add(fa,i);
	}

	dfs(1);
	dfs1(1);
	printf("%d\n",dp[1][0]);
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin >> T;
	while(T--)
		work();
	return 0;
}