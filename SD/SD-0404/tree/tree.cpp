#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=8010;
int n,m,ans,num,a[N];
set<int>s[N];
vector<int>v[N];
void check(int x)
{
	s[x].insert(a[x]);
	for(auto i:v[x])
	{
		check(i);
		for(auto j:s[i])s[x].insert(j);
	}
	int ct=0;
	for(auto i:s[x])
	{
		if(ct!=i)
		{
			num+=ct;
			return;
		}
		ct++;
	}
	num+=ct;
}
void dfs(int step)
{
	if(step==n+1)
	{
		num=0;
		for(int i=1;i<=n;i++)s[i].clear();
		check(1);
		ans=max(ans,num);
		return;
	}
	for(int i=0;i<n;i++)
	{
		a[step]=i;
		dfs(step+1);
	}
}
void solve()
{
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)v[i].clear();
	for(int i=2;i<=n;i++)
	{
		int x;
		scanf("%d",&x);
		v[x].push_back(i);
	}
	if(n<=7)
	{
		dfs(1);
		printf("%d\n",ans);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)solve();
	return 0;
}
