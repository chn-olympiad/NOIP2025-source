#include<bits/stdc++.h>
using namespace std;
int t;
int n,m;
int ans=0;
bool leaf[8005];//0->is a leaf
int fa[8005];
int de[8005];
int sz[8005];
vector<int>mp[8005];
void dfs(int x)
{
	for(int i=0;i<mp[x].size();i++)
	{
		int v=mp[x][i];
		de[v]=de[x]+1;
		dfs(v);
		sz[x]+=sz[v];
	}
	return;
}
struct node
{
	int bh;
	int det;
}d[8005];
bool cmp(node a,node b)
{
	a.det>b.det;
}
bool flag[8005];//heavy list
void up(int x,int now)
{
	flag[x]=1;
	ans+=now;
	if(x!=1)
	{
		up(fa[x],now+1);
	}
}
void up2(int x,int now)
{
	ans+=now;
	if(!flag[fa[x]])
	{
		up2(fa[x],now+1);
	}
}
void solve(int t)
{
	ans=0;
	if(t<=0)
	{
		return;
	}
	cin>>n>>m;
	sz[1]=1;
	for(int i=2;i<=n;i++)
	{
		sz[i]=1;
		int f;
		cin>>f;
		leaf[f]=1;
		fa[i]=f;
		mp[f].push_back(i);
	}
	if(m==1)
	{
		cout<<n+1<<endl;
		solve(t-1);
		return;
	}
	dfs(1);
	for(int i=1;i<=n;i++)
	{
		d[i].bh=i;
		d[i].det=de[i];
	}
	sort(d+1,d+1+n,cmp);
	up(d[1].bh,1);
	for(int i=1;i<=n;i++)
	{
		if(!leaf[i])
		{
			up2(i,1);
		}
	}
	cout<<ans<<endl;
	solve(t-1);
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	solve(t);
	return 0;
}
