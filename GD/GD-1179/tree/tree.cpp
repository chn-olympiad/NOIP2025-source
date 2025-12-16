//Author: mairuisheng
//#pragma GCC optimize(3)
#include<cstdio>
#include<bitset>
#include<vector>
using namespace std;
inline int read()
{
	int x=0,f=1;
	char s;
	s=getchar();
	while(s<48||s>57)
	{
		if(s=='-')f=-f;
		s=getchar();
	}
	while(s>47&&s<58)
	{
		x=(x<<3)+(x<<1)+s-48;
		s=getchar();
	}
	return x*f;
}
constexpr int N=8001;
int n,m;
vector<int> g[N];
bitset<N> b[N];
int val[N],dep[N];
long long ans;
void dfs(int u)
{
	int p=-1;
	for(int v:g[u])
	{
		dep[v]=dep[u]+1;
		dfs(v);
		p=max(p,val[v]);
	}
	val[u]=p+1;
}
void dfs2(int u)
{
	b[u][val[u]]=1;
	for(int v:g[u])
	{
		dfs2(v);
		b[u]|=b[v];
	}
	int i;
	for(i=0;i<=n;++i)
	{
		if(!b[u][i])
		{
			ans+=i;
			return;
		}
	}
}
void dfs3(int u)
{
	int lst=-1;
	for(int v:g[u])
	{
		dfs3(v);
		if(lst!=-1)val[v]=lst+1;
		lst=val[v];
	}
	val[u]=lst+1;
}
void Solve()
{
	n=read();
	m=read();
	int i,x;
	for(i=1;i<=n;++i)g[i].clear();
	for(i=2;i<=n;++i)
	{
		x=read();
		g[x].push_back(i);
	}
	dep[1]=1;
	dfs(1);
	dfs3(1);
	dfs2(1);
	printf("%lld\n",ans);
	ans=0;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	T=read();
	while(T--)Solve();
	return 0;
}

