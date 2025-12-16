#include<bits/stdc++.h>
using namespace std;
const long long MAXN=8080;
long long f[MAXN],g[MAXN],fa[MAXN],n,dep[MAXN],lf[MAXN],siz[MAXN];
vector<long long> edge[MAXN];
void solve(long long x,long long d)
{
	long long cnt=0,ans=0,lst=x;
	long long i,t,m;
	while(dep[x]>=d)
	{
		cnt++;
		m=edge[x].size();
		for(i=0;i<m;i++)
		{
			t=edge[x][i];
			if(t==lst)
			{
				continue;
			}
			if(siz[t]*(dep[x]-d+1)>f[t])
			{
				cnt+=siz[t];
			}
			else
			{
				ans+=f[t];
			}
		}
		ans+=cnt;
		lst=x;
		f[x]=max(f[x],ans);
		x=fa[x];
	}
	return;
}
void dfs1(long long x,long long fat)
{
	long long i,t,m=edge[x].size();
	dep[x]=dep[fat]+1;
	siz[x]=1;
	if(m==0)
	{
		lf[x]=1;
		return;
	}
	for(i=0;i<m;i++)
	{
		t=edge[x][i];
		dfs1(t,x);
		siz[x]+=siz[t];
	}
	return;
}
void work()
{
	long long i,j,m;
	scanf("%lld%lld",&n,&m);
	m++;
	for(i=1;i<=n;i++)
	{
		edge[i].clear();
		lf[i]=0;
		f[i]=0;
	}
	for(i=2;i<=n;i++)
	{
		scanf("%lld",&fa[i]);
		edge[fa[i]].push_back(i);
	}
	dfs1(1,1);
	for(i=m;i>=1;i--)
	{
		for(j=1;j<=n;j++)
		{
			if(lf[j]&&dep[j]>=i)
			{
				solve(j,i);
			}
		}
	}
	printf("%lld\n",f[1]);
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	long long T;
	scanf("%lld",&T);
	while(T--)
	{
		work();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
