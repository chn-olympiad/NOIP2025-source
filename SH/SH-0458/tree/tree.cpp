#include <cstdio>
const int N=8010;
int ans=0;
int n,m;
int have[N][N];
int tong[N];
int a[N];
int p[N];
void dfs(int pos)
{
	if(pos==n+1)
	{
		int sum=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<n;j++)
			{
				tong[j]=0;
			}
			for(int j=1;j<=n;j++)
			{
				if(have[i][j]==1)
				{
					tong[a[j]]=1;
				}
			}
			int mex=0;
			for(int j=0;j<n;j++)
			{
				if(tong[j]==1) mex++;
				else break;
			}
			sum+=mex;
		}
		if(ans<sum)
		{
			ans=sum;
		}
		return ;
	}
	for(int i=0;i<a[p[pos]];i++)
	{
		a[pos]=i;
		dfs(pos+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&p[i]);
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=i;j>=1;j=p[j])
			{
				have[j][i]=1;
			}
		}
		a[0]=n;
		dfs(1);
		printf("%d\n",ans);
	}
	fclose(stdin);fclose(stdout);
	return 0;
}
