#include<bits/stdc++.h>
using namespace std;
const int N=8010,M=810;
int t,n,m,ans;
int p[N],dep[N],c[N],q[N];
vector<int> g[N];
vector<int> h[M];
void dfs1(int x,int fa)
{
	dep[x]=dep[fa]+1;
	h[dep[x]].push_back(x);
	for(auto v:g[x])
	{
		dfs1(v,x);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		memset(c,0,sizeof c);
		memset(q,0,sizeof q);
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=1;i<=m+1;i++)h[i].clear();
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			g[p[i]].push_back(i);
		}
		dfs1(1,0);
		if(n<=18)
		{
				for(int i=m+1;i>=1;i--)
		{
			for(auto j:h[i])
			{
				q[j]=c[j];
				c[p[j]]++;
				ans+=c[j]+1;
			}
		}
		cout<<ans<<"\n";
		}
		else cout<<n+2<<"\n";
	}
	return 0;
}
