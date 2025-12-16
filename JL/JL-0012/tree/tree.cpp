#include<bits/stdc++.h>
using namespace std;
int t,n,m,a[8005],head[8005],cnt,b[8005],c[8005],ans;
bitset<8> d[8005];
struct node
{
	int next,to;
} edge[8005];
void add(int from,int to)
{
	edge[++cnt]=(node){head[from],to};
	head[from]=cnt;
}
bool cmp(int x,int y)
{
	return b[x]>b[y];
}
void dfs1(int x)
{
	int y;
	b[x]=b[a[x]]+1;
	for (int i=head[x];i;i=edge[i].next)
	{
		y=edge[i].to;
		dfs1(y);
	}
}
void dfs2(int xx)
{
	if (xx<=n)
	{
		int x=c[xx],y,num,tmp;
		d[x].reset();
		for (int i=head[x];i;i=edge[i].next)
		{
			y=edge[i].to;
			d[x]|=d[y];
		}
		for (int i=0;i<=n;++i)
		if (d[x][i]==0)
		{
			num=i;
			break;
		}
		for (int i=num;i<n;++i)
		{
			tmp=d[x][i];
			d[x][i]=1;
			dfs2(xx+1);
			d[x][i]=tmp;
		}
	}
	else
	{
		int res=0;
		for (int i=1;i<=n;++i)
		for (int j=0;j<=n;++j)
		if (d[i][j]==0)
		{
			res+=j;
			break;
		}
		ans=max(ans,res);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while (t--)
	{
		scanf("%d%d",&n,&m);
		for (int i=1;i<=n;++i)
		{
			head[i]=0;
			c[i]=i;
		}
		cnt=0;
		for (int i=2;i<=n;++i)
		{
			scanf("%d",&a[i]);
			add(a[i],i);
		}
		ans=0;
		dfs1(1);
		sort(c+1,c+n+1,cmp);
		dfs2(1);
		cout<<ans<<'\n';
	}
	return 0;
}
