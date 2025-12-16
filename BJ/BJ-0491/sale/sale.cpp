#include<bits/stdc++.h>
using namespace std;

const int N=5005;
#define LL long long
const LL md=998244353;

int c,t;
int n,m;
int a[N];
int b[N];
int id[N];
int mx[N];
int ans;
bool cmp(int x,int y)
{
	if (a[x]*b[y]!=a[y]*b[x]) return a[x]*b[y]>a[y]*b[x];
	if (a[x]!=a[y]) return a[x]>a[y];
	return x<y;
}
bool check()
{
	for (int i=1;i<=n;i++)
		id[i]=i;
	sort(id+1,id+n+1,cmp);
	// for (int i=1;i<=n;i++)
	// {
	// 	printf("%d ",id[i]);
	// }
	// printf("\n");
	mx[n+1]=0;
	for (int i=n;i>=1;i--)
	{
		if (b[id[i]]==1)
			mx[i]=max(mx[i+1],a[id[i]]);
		else mx[i]=mx[i+1];
	}
	for (int i=1,j=m;i<=n;i++)
	{
		if (j>=b[id[i]]) j-=b[id[i]];
		else
		{
			if (i>1&&j==1&&a[id[i]]>a[id[i-1]]&&a[id[i-1]]+mx[i+1]<a[id[i]])
				return 0;
		}
		// printf("%d/%d(%d) ",a[id[i]],b[id[i]],j);
	}
	// printf("\n");
	return 1;
}
void dfs(int u)
{
	if (u==n+1)
	{
		ans+=check();
		return;
	}
	b[u]=1;
	dfs(u+1);
	b[u]=2;
	dfs(u+1);
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t--)
	{
		scanf("%d%d",&n,&m);
		for (int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
		}
		ans=0;
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}