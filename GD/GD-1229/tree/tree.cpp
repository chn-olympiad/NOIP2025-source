#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,b[11000],c[11000],ans,anss,ansum;
vector<int>a[11000];
void dfs(int x)
{
	for(int i=0;i<(int)a[x].size();i++)
	{
		dfs(a[x][i]);
		c[b[a[x][i]]]=1;
	}
}
int check()
{
	anss=0;
	for(int i=1;i<=n;i++)
	{
		dfs(i);
		for(int j=0;j<=n;j++)
		{
			if(c[j]==0) break;
			anss++;
		}
		anss++;
	}
	for(int i=0;i<=n;i++) c[i]=0;
	return anss;
}
void f(int x)
{
	if(x>n)
	{
		ans=max(ans,check());
		return;
	}
	for(int i=0;i<n;i++)
	{
		b[x]=i;
		f(x+1);
	}
}
void solve()
{
	scanf("%lld",&n);
	for(int i=2;i<=n;i++)
	{
		int x;
		scanf("%lld",&x);
		a[x].push_back(i);
	}
	f(1);
	printf("%lld\n",ans);
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--) solve();
	return 0;
}
