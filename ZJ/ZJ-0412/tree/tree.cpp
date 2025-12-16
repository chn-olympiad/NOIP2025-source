#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int t,n,m,p[N],siz[N],a[N],d[N],dep;
long long ans=0;
vector<int> v[N];
void dfs(int x,int fa)
{
	siz[x]=1;
	d[x]=d[fa]+1;
	a[x]=0;
	dep=max(dep,d[x]);
	for(int i:v[x])
	{
		if(i==fa)continue;
		dfs(i,x);
		siz[x]+=siz[i];
		a[x]=max(a[x],a[i]+1);
	}
	ans=ans+a[x]+1;
	if(siz[x]==v[x].size())
		a[x]=siz[x]-1;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		scanf("%d%d",&n,&m);
		ans=0;
		for(int i=1;i<=n;i++)v[i].clear();
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&p[i]);
			v[p[i]].push_back(i);
			v[i].push_back(p[i]);
		}
		if(m==1)
		{
			printf("%d\n",n-1+2);
			return 0;
		}
		d[0]=-1;
		dfs(1,0);
		printf("%lld\n",ans);
	}
	return 0;
}
