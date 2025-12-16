#include<bits/stdc++.h>
using namespace std;
#define N 8010
int t,n,m;
int b[N],c[N],d[N];
bool vis[N];
vector<int>a[N];
bool f=0;
int ans;
void cale(int u)
{
	for(int v:a[u]) c[b[v]]=1,cale(v);
}
void dfs(int x)
{
	if(x>n)
	{
		bool g=0;
		for(int i=1;i<=n;i++)
			if(!b[i]) g=1;
		if(!g)
		{
			f=1;
			return;
		}
		for(int i=1;i<=n;i++) d[i]=0;
//		cale(1);
		int s=0;
		for(int i=1;i<=n;i++)
		{
			cale(i);
			c[b[i]]=1;
			for(int j=0;j<n;j++)
				if(!c[j])
				{
					s+=j;
					break;
				}
			for(int j=0;j<n;j++) c[j]=0;
		}
		ans=max(ans,s);
//		for(int i=1;i<=n;i++) cout<<b[i]<<' ';cout<<s<<'\n';
//		for(int i=1;i<=n;i++) cout<<d[i]<<' ';cout<<s<<'\n';
		
		return;
	}
	for(int i=0;i<n;i++)
	{
		if(vis[x]) b[x]=0;
		else{
			b[x]=i;
		}
		dfs(x+1);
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
		for(int i=2;i<=n;i++)
		{
			int fa;
			scanf("%d",&fa);
			a[fa].push_back(i);
		}
		f=0;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			vis[i]=1;
			dfs(1);
			vis[i]=0;
		}
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++) a[i].clear();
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

*/
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
