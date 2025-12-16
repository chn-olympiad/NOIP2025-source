#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll read()
{
	ll ans=0;
	char c=getchar();
	while(c>'9'||c<'0')
		c=getchar();
	while(c>='0'&&c<='9')
	{
		ans=ans*10+c-48;
		c=getchar();
	}
	return ans;
}
int T,n,m,val[25];
bitset<30> b[25];
ll ans,ans1;
vector<int> mp[25];
void solve(int u)
{
	for(int i=0;i<mp[u].size();i++)
	{
		int v=mp[u][i];
		solve(v);
		b[u]|=b[v];
	}
	b[u].set(val[u]);
	for(int i=0;i<=n+1;i++)
	{
		if(!b[u][i])
		{
			ans1+=i;
			break;
		}
	}
}
void dfs1(int dep)
{
	if(dep>n)
	{
		ans1=0;
		for(int i=1;i<=n;i++)
			b[i].reset();
		solve(1);
		ans=max(ans,ans1);
		return;
	}
	for(int i=0;i<=n;i++)
	{
		val[dep]=i;
		dfs1(dep+1);
		val[dep]=0;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--)
	{
		for(int i=1;i<=n;i++)
			mp[i].clear();
		n=read(),m=read();
		int fat=0;
		for(int i=2;i<=n;i++)
		{
			fat=read();
			mp[fat].push_back(i);		
		}
		dfs1(1);
		printf("%lld\n",ans);
	}
	return 0;
}//8pts 
//Ciallo~
