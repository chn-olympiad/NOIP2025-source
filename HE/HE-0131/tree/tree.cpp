#include<cstdio>
#include<vector>
using namespace std;
const int N=8003;
struct node{
	int mex,num,ans;
}p[N];
int n,m,fa[N];
vector<int> son[N];
void dfs(int x)
{
	int len=son[x].size();
	for(int i=0;i<len;++i)
	{
		dfs(son[x][i]);
	}
	if(p[x].mex==1)
	{
		for(int i=0;i<len;++i)
		{
			p[x].mex=max(p[x].mex,p[son[x][i]].num+1);
		}
	}
	if(p[x].mex>p[x].num)
	{
		p[fa[x]].ans+=p[x].mex+p[x].ans;
		p[fa[x]].num+=p[x].num;
	}
	else
	{
		p[fa[x]].mex+=p[x].num;
		p[fa[x]].num+=p[x].num;
	}
}
void solve()
{
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;++i)
	{
		scanf("%d",&fa[i]);
		son[fa[i]].push_back(i);
	}
	for(int i=1;i<=n;++i)
	{
		p[i].ans=0;
		p[i].num=p[i].mex=1;
	}
	if(m==1)
	{
		printf("%d\n",n+1);
	}
	dfs(1);
	printf("%d\n",p[1].ans+p[1].mex);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--)
	{
		solve();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
