#include <bits/stdc++.h>
using namespace std;
namespace WfhKing{void Main();}
signed main(){return WfhKing::Main(),0;}
namespace WfhKing
{
	const int N = 8e3+7;
	int fa[N];
	int n,m;
	vector<int> son[N];
	int ans = 0;
	void solve(int p)
	{
		for(int i=1;i<=n;i++) ans += i;
		return ;
	}
	void Main()
	{
		freopen("tree.in","r",stdin);
		freopen("tree.out","w",stdout);
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			int rt;scanf("%d",&rt);
			fa[i] = rt;
			son[rt].push_back(i);
		}
		printf("%d",ans);
		return ;
	}
}
