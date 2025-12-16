#include<bits/stdc++.h>
using namespace std;
int n,m,lx[45],ans,mx[45],si[45],die[45];
vector<int> e[45];
void jz(int x,int z)
{
	die[x]=z;
	for(int u:e[x]) jz(u,z);
}
int dfs(int x)
{
	int rt=0;
	for(int u:e[x])
	{
		if(lx[u]) rt+=dfs(u),mx[x]=max(mx[x],mx[u]);
	}
	for(int u:e[x])
	{
		if(!lx[u])
		{
			mx[x]+=si[u];
		}
	}
	mx[x]++;
	return rt+mx[x]+1;
}
void hi(int x)
{
	if(x>n)
	{
		memset(mx,-1,sizeof(mx));
		int u=dfs(1);
		ans=max(ans,u);
	}
	else
	{
		if(die[x]) hi(x+1);
		else
		{
			lx[x]=0;
			jz(x,1);
			hi(x+1);
			jz(x,0);
			lx[x]=1;
			hi(x+1);
		}
	}
}
void ycl(int x)
{
	si[x]=1;
	for(int u:e[x])
	{
		ycl(u);
		si[x]+=si[u];
	}
}
void solve()
{
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) e[i].clear();
	for(int i=2;i<=n;i++)
	{
		int x;
		scanf("%d",&x);
		e[x].push_back(i);
	}
	ycl(1);
	hi(1);
	printf("%d\n",ans);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--) solve();
}
