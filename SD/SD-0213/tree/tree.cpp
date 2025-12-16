#include <bits/stdc++.h>
#include <vector>
using namespace std;
const int N=8000;
int t,n,m;
vector <int> son[N];
int fa[N];
long long mex[N],val[N],mx=0,sum=0;
int point[N];
bitset <N> vis;
inline long long find(int x)
{
	if(x==1)
	{
		for(int i=1;i<=n;++i)
		{
			val[i]=0;
			mex[i]=(1<<n)-1;
		}
	}
	int tmp=(1<<n)-1-(1<<point[x]);
	mex[x]&=tmp;
	for (auto u:son[x])
	{
		val[x]+=find(u);
		mex[x]&=mex[u];
	}
	int r=__lg(mex[x]&(-mex[x]));
	val[x]+=r;
	return val[x];
}
inline void dfs(int x)
{
	if(x==n+1)
		sum=max(sum,find(1));
	else
	{
		for (int i=0;i<n;++i)
		{
			point[x]=i;
			dfs(x+1);
		}
	}
}
inline void solve()
{
	for (int i=1;i<=n;++i)
	{
		son[i].clear();
		val[i]=0;
	}
	for (int i=2;i<=n;++i)
	{
		cin>>fa[i];
		son[fa[i]].push_back(i);
	}
	sum=0;
	dfs(1);
	cout<<sum<<'\n';
}
inline void solve2()
{
	for (int i=1;i<=n;++i)
	{
		son[i].clear();
		val[i]=0;
	}
	for (int i=2;i<=n;++i)
	{
		cin>>fa[i];
		son[fa[i]].push_back(i);
	}
	mx=0,sum=0;
	for (auto u:son[1])
	{
		sum+=son[u].size()+2;
		sum-=(son[u].size()==0);
		mx=max(mx,(long long)(son[u].size()+2));
	}
	cout<<sum+mx<<'\n';
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		if(n<=7) solve();
		else if(m<=2) solve2();
	}
	return 0;
}
