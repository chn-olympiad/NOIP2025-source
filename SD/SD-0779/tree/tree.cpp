#include<bits/stdc++.h>
using namespace std;
//wo xie de zhe dou shi sha a wo kan bu dong
const int N=8e3+5;
int t;
int n,m;
vector <int> g[N];
int cnt[N];
int c;
bool vis[N];
long long val;
vector <int> v;
int out[N];
int siz[N];
void dfs(int x,int fa)
{
	for(auto y:g[x])
	{
		if(y==fa) continue;
		dfs(y,x);
	}
	cnt[x]=c;
	c++;
	return;
}
void dfs2(int x,int fa)
{
	vis[cnt[x]]=1;
	for(auto y:g[x])
	{
		if(y==fa) continue;
		dfs2(y,x);
	}
	return;
}
void dfs1(int x,int fa)
{	
	for(int i=0;i<=n;i++)
	{
		vis[i]=0;
	}
	dfs2(x,fa);
	for(int i=0;i<=n;i++)
	{
		if(!vis[i])
		{
			val+=i;
			break;
		}
	}
	for(auto y:g[x])
	{
		if(y==fa) continue;
		dfs1(y,x);
	}
}
void dfs3(int x,int fa)
{
	int ma=0;
	if(out[x]==0)
	{
		cnt[x]=0;
		return;
	}
	for(auto y:g[x])
	{
		if(y==fa) continue;
		dfs3(y,x);
		ma=max(ma,cnt[y]);
	}
	cnt[x]=ma+1;
}
void dfs4(int x,int fa)
{
	v.clear();
	bool flag=true;
	for(auto y:g[x])
	{
		if(y==fa) continue;
		if(siz[y]>1)
		{
			flag=false;
			v.push_back(y);
		}
	}
	if(flag)
	{
		c=0;
		for(auto y:g[x])
		{
			if(y==fa) continue;
			cnt[y]=c;
			c++;
		}
		cnt[x]=c;
		c=0;
	}
	else
	{
		for(auto y:v)
		{
			dfs4(y,x);
		}
		int ma=0;
		for(auto y:g[x])
		{
			if(y==fa) continue;
			ma=max(ma,cnt[y]);
		}
		cnt[x]=ma+1;
		c=0;
	}
}
void dfs5(int x,int fa)
{
	siz[x]=1;
	for(auto y:g[x])
	{
		if(y==fa) continue;
		dfs(y,x);
		siz[x]+=siz[y];
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		val=0;
		c=0;
		long long ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			g[i].clear();
			cnt[i]=0;
		}
		for(int i=2;i<=n;i++)
		{
			int f;
			cin>>f;
			out[f]++;
			g[i].push_back(f);
			g[f].push_back(i);
		}
		if(n<=7)
		{
			for(int i=0;i<=pow(n,n)-1;i++)
			{
				val=0;
				for(int j=1;j<=n;j++)
				{
					cnt[j]=(int)(i/pow(n,j-1))%n;
				}
				dfs1(1,0);
				ans=max(ans,val);
			}
			cout<<ans<<"\n";
			continue;
		}
		dfs(1,0);
		dfs1(1,0);
		ans=val;
		val=0;
		for(int i=1;i<=n;i++) cnt[i]=0;
		dfs3(1,0);
		dfs1(1,0);
		for(int i=1;i<=n;i++) cnt[i]=0;
		ans=max(ans,val);
		val=0;
		c=0;
		dfs5(1,0);
		dfs4(1,0);
//		for(int i=1;i<=n;i++)
//		{
//			cout<<cnt[i]<<" ";
//		}
//		cout<<endl;
		dfs1(1,0);
		ans=max(ans,val);
		cout<<ans<<"\n";
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
