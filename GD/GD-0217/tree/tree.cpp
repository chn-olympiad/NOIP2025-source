#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10,inf=1e18,mod=998244353;
inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return x*f;
}
int n,m,a[N],ans,cnt[N],mex;
vector<int>e[N];
void add(int x)
{
	++cnt[x];
	while(cnt[mex])++mex;
}
void search(int u)
{
	add(a[u]);
	for(auto v:e[u])search(v);
}
int calc()
{
	int res=0;
	for(int i=1;i<=n;i++)
	{
		mex=0;
		for(int i=0;i<n;i++)cnt[i]=0;
		search(i);
		res+=mex;
	}
	return res;
}
void dfs(int t)
{
	if(t>n)
	{
		ans=max(ans,calc());
		return;
	}
	for(int i=0;i<n;i++)
	{
		a[t]=i;
		dfs(t+1);
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--)
	{
		n=read(),m=read();ans=0;
		for(int i=2;i<=n;i++)
		{
			int fa=read();
			e[fa].push_back(i);
		}
		dfs(1);
		for(int i=1;i<=n;i++)e[i].clear();
		printf("%lld\n",ans);
	}
	return 0;
}