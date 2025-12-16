#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8005;
int n,m,p[N],a[N],maxn,sum;
bitset <N> bs[N];
vector <int> v[N];
mt19937 myrand(time(nullptr));
void dfs2(int u)
{
	bs[u].set();
	bs[u][a[u]]=0;
	for(int i=0;i<v[u].size();i++)
	{
		int v2=v[u][i];
		dfs2(v2);
		bs[u]&=bs[v2];
	}
	sum+=bs[u]._Find_first();
}
void calc()
{
	sum=0;
	dfs2(1);
	maxn=max(maxn,sum);
}
void dfs(int x)
{
	if(x>n)
	{
		calc();
		return ;
	}
	for(int i=0;i<=n-1;i++)
	{
		a[x]=i;
		dfs(x+1);
	}
}
void solve2()
{
	cout<<m+2<<"\n";
	return ;
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) v[i].clear();
	for(int i=2;i<=n;i++) cin>>p[i],v[p[i]].push_back(i);
	if(n<=7)
	{
		dfs(1);
		cout<<maxn<<"\n";
		return ;
	}
	if(m<=2)
	{
		solve2();
		return ;
	}
	int ro=5000000/n;
	for(int o=0;o<ro;o++)
	{
		for(int i=1;i<=n;i++) a[i]=myrand()%n;
		calc();
	}
	cout<<maxn<<"\n";
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int _;
	cin>>_;
	while(_--) solve();
}
