/*
考前30min检查一次文件
不要发呆，对的你你的训练时间
*/
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
constexpr int N=8007;
int n,m,fa[N];
vector<int> g[N];
namespace brute
{
	constexpr int M=9;
	int w[N],ans=0;
	bitset<M> s[M];
	int sum=0;
	void query(int u,int p)
	{
		s[u][w[u]]=1;
		for(int v:g[u])
		{
			if(v==p) continue;
			query(v,u);
			s[u]|=s[v];
		}
	}
	inline int calc()
	{
		sum=0;
		for(int i=1;i<=n;i++) s[i].reset();
		query(1,0);
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<M;j++)
			{
				if(s[i][j]==0)
				{
					sum+=j;
					break;
				}
			}
		}
		return sum;
	}
	void dfs(int dep)
	{
		if(dep>n)
		{
			ans=max(ans,calc());
			return;
		}
		for(w[dep]=0;w[dep]<=n;w[dep]++) dfs(dep+1);
	}
	inline ll solve()
	{
		ans=0;
		dfs(1);
		return ans;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		fa[1]=0;
		for(int i=1;i<=n;i++) g[i].clear();
		for(int u=2;u<=n;u++)
		{
			cin>>fa[u];
			g[u].push_back(fa[u]);
			g[fa[u]].push_back(u);
		}
		cout<<brute::solve()<<'\n';
	}
	return 0;
}
/*
思路：神秘构造adhoc？ 
显然叶子结点得有一个放0 
*/
