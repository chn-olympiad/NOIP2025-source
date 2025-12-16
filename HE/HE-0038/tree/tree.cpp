#include<cstdio>
#include<vector>
#include<bitset>
using namespace std;
constexpr int N=13,M=12;
int read()
{
	int re=0;
	char c=getchar();
	while(c<'0'||c>'9')
		c=getchar();
	while(c>='0'&&c<='9')
	{
		re=re*10+(c^'0');
		c=getchar();
	}
	return re; 
}
int w[N+5],fa[N+5],h[N+5];
vector<int>e[N+5];
bitset<N+5>mx[N+5];
int build(int p)
{
	int mxh=0;
	for(int to:e[p])
		mxh=max(mxh,build(to));
	h[p]=mxh;
	return mxh+1;
}
int query(int p)
{
	int sum=0;
	mx[p].reset();
	mx[p][w[p]]=1;
	for(int to:e[p])
	{
		sum+=query(to);
		mx[p]|=mx[to];
	}
	for(int j=0;;j++)
	{
		if(mx[p][j]==0)
		{
			sum+=j;
			return sum;
		}
	}
}
void dfs(int p,int n,int &ans)
{
	if(p>n)
	{
		ans=max(ans,query(1));
		return;
	}
	for(int i=h[p];i<n;i++)
	{
		w[p]=i;
		dfs(p+1,n,ans);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	T=read();
	while(T--)
	{
		int n,m;
		n=read();
		m=read();
		for(int i=2;i<=n;i++)
		{
			fa[i]=read();
			e[fa[i]].push_back(i);
		}
		build(1);
		int ans=0;
		dfs(1,n,ans);
		printf("%d\n",ans);
		for(int i=1;i<=n;i++)
			e[i].clear();
	}
	return 0;
}
