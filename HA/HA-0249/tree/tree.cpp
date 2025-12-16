#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long

int n,m;
vector<int> chi[8003];
int fa[8003];
int a[8003];
int ans=0;

vector<int> tem;
int mex()
{
	bool tg[10]={};
	for (int i=0;i<tem.size();i++)
	{
		tg[tem[i]]=1;
	}
	for (int i=0;i<=9;i++)
	{
		if (!tg[i]) return i;
	}
}

queue<int> q;
void chk()
{
	int sum=0;
	for (int i=1;i<=n;i++)
	{
		tem.clear();
		q.push(i);
		while (!q.empty())
		{
			int u=q.front();
			q.pop();
			tem.push_back(a[u]);
			for (int j=0;j<chi[u].size();j++)
			{
				q.push(chi[u][j]);
			}
		}
		sum+=mex();
	}
	ans=max(ans,sum);
	return;
}

void dfs(int dep)
{
	if (dep==n+1)
	{
		chk();
		return;
	}
	for (int i=0;i<n;i++)
	{
		a[dep]=i;
		dfs(dep+1);
	}
	return;
}

void solve()
{
	scanf("%d%d",&n,&m);
	
	for (int i=1;i<=n;i++) chi[i].clear();
	
	for (int i=2;i<=n;i++)
	{
		scanf("%d",&fa[i]);
		chi[fa[i]].push_back(i);
	}
	
	if (chi[1].size()==n-1)
	{
		printf("%d",n+1);
		return;
	}
	
	ans=0;
	dfs(1);
	printf("%d",ans);
	
	return;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int t;
	scanf("%d",&t);
	while (t--)
	{
		solve();
		if (t) putchar('\n');
	}
	cout<<endl;
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
