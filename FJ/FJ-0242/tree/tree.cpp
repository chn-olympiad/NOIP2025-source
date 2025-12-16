#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int n,m;
vector<int>tr[N];
int p[N],st[N],hs[N];
int ans[N];
int dfs1(int x)
{
	st[x]=1;
	hs[x]=0;
	for(auto i:tr[x])
	{
		st[x]+=dfs1(i);
		hs[x]=max(hs[x],st[i]);
	}
	return st[x];
}
void dfs_2(int x)
{
	ans[x]=0;
	for(auto i:tr[x])
	{
		dfs_2(i);
		ans[x]+=ans[i];
	}
	ans[x]+=hs[x]+1;
}
void work()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)tr[i].clear();
	for(int i=2;i<=n;i++)
	{
		cin>>p[i];
		tr[p[i]].push_back(i);
	}
	dfs1(1);
	if(m<=2)
	{
		dfs_2(1);
		cout<<ans[1]<<"\n";
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	//freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	for(int i=0;i<t;i++)work();
	return 0;
}
