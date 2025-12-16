#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e3+10,P=998244353;
int T;
int n,m;
vector<int>g[N];
int oo[N];
int a[N];
int t[N];
int k[N][N];
int ans;
int cnt;
int ff;
void dfs1(int x,int fa)
{
	k[x][a[x]]=1;
	for(auto e:g[x])
	{
		if(e==fa)
		{
			continue;
		}
		dfs1(e,x);
		for(int i=0;i<=n+1;i++)
		{
			k[x][i]|=k[e][i];
		}
	}
	for(int i=0;i<=n+1;i++)
	{
		int f=1;
		for(auto e:g[x])
		{
			if(e==fa)
		{
			continue;
		}
			if(k[e][i])
			{
				f=0;
				break;
			}
		}
		if(k[x][i])
		{
			f=0;
		}
		if(f)
		{
			cnt+=i;
			break;
		}
	}
	return;
}
void dfs(int x)
{
	if(x>n)
	{
		cnt=0;
		dfs1(ff,0);
		ans=max(ans,cnt);
		return;
	}
	
	for(int i=0;i<n;i++)
	{
		if(t[i]==0)
		{
			t[i]=1;
			a[x]=i;
			dfs(x+1);
			a[x]=0;
			t[i]=0;
		}
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		ans=0;
		for(int i=1;i<n;i++)
		{
			int o;
			cin>>o;
			g[o].push_back(i);
			g[i].push_back(o);	
			oo[i]++;
		}
		ff=0;
		for(int i=1;i<=n;i++)
		{
			if(oo[i]==0)
			{
				ff=i;
				break;
			}
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
} 
