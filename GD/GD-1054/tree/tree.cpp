#include<cstdio>
#include<vector>
#include<cstring>
#include<algorithm>
using namespace std;
const int N=5e3+5;
int f[N][N],tmp[N],siz[N];
vector<int> v[N];
int n,m,x;
void dfs(int x,int fa)
{
	siz[x]=1;
	for(auto i:v[x])
	{
		if(i==fa)continue;
		dfs(i,x);
		siz[x]+=siz[i];
		int res=0;
		for(int j=0;j<=n;j++)
		{
			res=max(res,f[i][j]);
			tmp[j]=f[x][j];
			if(f[x][j])f[x][j]=max(f[x][j],f[x][j]+res);
			if(f[i][j])f[x][j]=max(f[x][j],f[i][j]);
		}
		res=0;
		for(int j=1;j<=n;j++)
		{
			res=max(res,tmp[j-1]);
			if(f[i][j-1])
				f[x][j]=max(f[x][j],res+f[i][j-1]);
		}
		for(int j=siz[i];j<=n;j++)
			f[x][j]=max(f[x][j],tmp[j-siz[i]]);
	}
	for(int i=0;i<=n;i++)
		if(f[x][i])f[x][i]+=i+1;
	if(v[x].size()==1)f[x][0]=1;
}
void solve()
{
	scanf("%d%d",&n,&m);
	for(int i=0;i<=n;i++)
		for(int j=0;j<=n;j++)
			f[i][j]=0;
	for(int i=1;i<=n;i++)v[i].clear();
	for(int i=2;i<=n;i++)
	{
		scanf("%d",&x);
		v[i].push_back(x);
		v[x].push_back(i);
	}
	dfs(1,0);
	int ans=0;
	for(int i=0;i<=n;i++)
		ans=max(ans,f[1][i]);
	printf("%d\n",ans);
}
int t;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)solve();
	return 0;
}
