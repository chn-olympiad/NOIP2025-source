#include<bits/stdc++.h>
using namespace std;
int n,m,fa[8888],a[8888];
vector<int> ve[8888];
long long ans=0,aa=0;
vector<int> dfs(int x,vector<int>& t)
{
	t[a[x]]=1;
	for(auto g : ve[x])
	{
		vector<int> tt(n+5);
		tt = dfs(g,tt);
		for(int i=0;i<=n;i++)
		{
			t[i] |= tt[i];
		}
	}
	for(int i=0;i<=n+1;i++)
	{
		if(!t[i])
		{
			aa+=i;
			break;
		}
	}
	return t;
}
void dd(int x)
{
	if(x==n+1)
	{
		vector<int> t(n+5,0);
		aa=0;
		dfs(1,t);
		ans=max(ans,aa);
		return;
	}
	for(int i=0;i<=n;i++)
	{
		a[x]=i;
		dd(x+1);
	}
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		ve[i].clear();
	}
	bool f=1;
	for(int i=2;i<=n;i++)
	{
		cin>>fa[i];
		if(fa[i]!=1)f=0;
		ve[fa[i]].push_back(i);
	}
	if(f)
	{
		cout<<n+1<<"\n";
		return;
	}
	if(n<=7)
	{
		dd(1);
		cout<<ans<<"\n";
	}
}
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;while(T--)solve();
	return 0;
}
