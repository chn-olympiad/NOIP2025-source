#include<iostream>
using namespace std;
struct node
{
	int to,next;
};
node a[8003];
int t,n,m,cnt,maxx;
int fa[8003],head[8003],f[365][365][365];
void add(int x,int y)
{
	a[++cnt]={y,head[x]};
	head[x]=cnt;
}
void dfs(int x)
{
	for(int i=head[x];i;i=a[i].to)
	{
		if(a[i].to==fa[x]) continue;
		dfs(a[i].to);
		for(int j=0;j<=n;j++)
		{
			for(int k=0;k<=j+1;k++)
			{
				for(int g=1;g<=n;g++)
				{
					for(int h=0;h<=g+1;h++)
					{
						if(j==h&&j==g+1) f[x][j][k]=max(f[x][j][k],f[a[i].to][g][h]+h+1);
						else f[x][j][k]=max(f[x][j][k],f[a[i].to][g][h]+h);
					}
				}
			}
		}
	}
	
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++) scanf("%d",fa+i),add(fa[i],i);
		dfs(1);
		for(int i=1;i<=n;i++) for(int j=1;j<=i;j++) maxx=max(maxx,f[1][i][j]);
		printf("%d\n",maxx);maxx=cnt=0;
		for(int i=1;i<=n;i++) head[i]=0;
	}
}
