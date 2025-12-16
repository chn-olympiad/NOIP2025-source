#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
long long T,n,m,ans=0,mx=-1,fa[8005],l[8005],r[8005],a[8005],siz[8005];
vector<long long> edge[8005];
bool vis[8005];
bool cmp(long long x,long long y)
{
	return siz[x]>siz[y];
}
void s(long long u)
{
	siz[u]=1;
	for(long long i=0;i<(long long)edge[u].size();i++)
	{
		long long v=edge[u][i];
		s(v);
		siz[u]+=siz[v];
	}
	sort(edge[u].begin(),edge[u].end(),cmp);
} 
void dfs(long long u)
{
	if(!edge[u].size())
	{
		l[u]=mx+1,r[u]=mx+1,a[u]=mx+1;
		mx++;
		ans+=(l[u]?0:r[u]+1);
		return ;
	}
	for(long long i=0;i<(long long)edge[u].size();i++)
	{
		long long v=edge[u][i];
		dfs(v);
	}
	long long tl=-1,tr=-1;
	bool flag=0;
	for(long long i=0;i<(long long)edge[u].size();i++)
	{
		long long v=edge[u][i];
		if(tl==-1)
		{
			tl=l[v],tr=r[v];
		}
		else
		{
			if((l[v]<=tr&&r[v]>=tl)||tl-1==r[v]||tr+1==l[v])
			{
				tl=min(tl,l[v]),tr=max(tr,r[v]);
			}
			else
			{
				if(l[v]>tr)
				{
					tr=r[v];
					a[u]=l[v];
				}
				flag=1;
			}
		}
	}
	if(!flag)
	{
		tr++;
		a[u]=tr;
	}
	l[u]=tl,r[u]=tr;
	mx=max(mx,r[u]);
	ans+=(l[u]?0:r[u]+1);
} 
long long mex(long long u)
{
	vis[a[u]]=1;
	for(long long i=0;i<(long long)edge[u].size();i++)
	{
		long long v=edge[u][i];
		mex(v);
	}
	for(long long i=0;i<=5;i++)
	{
		if(!vis[i])
		{
			return i;
		}
	}
	return 6;
} 
void dfsx(long long u)
{
	if(u==n+1)
	{
		long long res=0;
		for(long long i=1;i<=n;i++)
		{
			for(long long j=0;j<=5;j++)
			{
				vis[j]=0;
			}
			res+=mex(i);
		}
		ans=max(ans,res);
		return ;
	}
	for(long long i=0;i<=a[fa[u]]-1;i++)
	{
		a[u]=i;
		dfsx(u+1);
		a[u]=0;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>T;
	while(T--)
	{
		ans=0,mx=-1;
		cin>>n>>m;
		for(long long i=2;i<=n;i++)
		{
			cin>>fa[i];
			edge[fa[i]].push_back(i);
		}
		if(n<=7)
		{
			a[0]=6;
			dfsx(1);
			cout<<ans<<endl;
			for(long long i=1;i<=n;i++)
			{
				edge[i].clear();
			}
			continue;
		}
		s(1);
		dfs(1);
		cout<<ans<<endl;
		for(long long i=1;i<=n;i++)
		{
			edge[i].clear();
		}
	}
	return 0;
}
/*
5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12

1
13 12
1 1 3 4 5 5 7 7 9 9 6 12

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
