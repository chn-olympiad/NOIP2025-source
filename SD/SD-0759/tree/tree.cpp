#include<bits/stdc++.h>
#define int long long
#define popcnt __builtin_popcountll
using namespace std;
int t,n,m,mx,cnt,p[8003],son[8003],a[8003],qwq[8003];
vector<int>g[8003];
int mex(int x){x=~x;return __lg(x&-x);}
void dfs(int u)
{
	if(u==n+1)
	{
		int res=0;
		for(int i=n;i;i--)
		{
			qwq[i]=(1<<a[i]);
			for(int j:g[i])qwq[i]|=qwq[j];
			res+=mex(qwq[i]);
		}
		mx=max(mx,res);
		return;
	}
	for(int i=0;i<=n;i++)
	{
		a[u]=i;
		dfs(u+1);
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;mx=cnt=0;
		for(int i=1;i<=n;i++)
		{
			son[i]=0;
			g[i].clear();
		}
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];son[p[i]]++;
			g[p[i]].push_back(i);
		}
		if(m==1){cout<<n+1<<'\n';continue;}
		if(m==2)
		{
			for(int i=2;i<=n;i++)
			{
				mx=max(mx,son[i]);
				if(son[i])cnt++;
			}
			cout<<n+mx+cnt+1<<'\n';
			continue;
		}
		dfs(1);cout<<mx<<'\n';
	}
}
//11:39 maybe 32pts
//12:16 find my 32pts is wrong,only 16pts now.
//12:22 24pts,I will write it.
//12:47 24pts is wrong also/ll
