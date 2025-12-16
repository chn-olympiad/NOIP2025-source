#include <bits/stdc++.h>
#define fr(x)\
	freopen(#x".in","r",stdin);\
	freopen(#x".out","w",stdout);

using std::cin;
typedef long long ll;
constexpr int N=400;
int n,m;
int f[N][N],g[N][N],siz[N];
std::vector<int> e[N];
void dfs(int u=1)
{
	f[u][0]=1;
	g[u][1]=1;
	siz[u]=1;
	for(int v:e[u])
	{
		dfs(v);
		siz[u]+=siz[v];
		for(int i=siz[u]+1;i;i--)
		{
			int tmp=0;
			for(int j=0;j<=i;j++)
			{
				tmp=std::max(tmp,f[u][j]+f[v][i-j]);
			}
			f[u][i]=tmp;
		}
	}
	fprintf(stderr,"%d:\n",u);
	for(int i=0;i<=n;i++)
	{
		fprintf(stderr,"%d:%d ",i,f[u][i]);
	}
	fprintf(stderr,"\n");
}

void Main()
{
	cin>>n>>m;
	for(int i=2,p;i<=n;i++)
	{
		cin>>p;
		e[p].push_back(i);
	}
	dfs();
	// int ans=std::max(*std::max_element(f[1],f[1]+n+1),*std::max_element(g[1],g[1]+n+1));
	// fprintf(stderr,"%d\n",g[1][4]);
	// printf("%d\n",ans);
}

int main()
{
	// fr(tree)
	cin.tie(nullptr)->sync_with_stdio(false);
	int T=1;
	cin>>T;
	while(T--)Main();
	return 0;
}
