#include <bits/stdc++.h>
using namespace std;
#define lowbit(x) (x&-x)
#define endl '\n'

namespace satsujinki{
const int maxn=8010;
int t,n,m,a[maxn];
int fa[maxn];
int maxx;
set<int>s[maxn];

inline void dfs(int id)
{
	if(id>n)
	{
		for(int i=1;i<=n;i++)
		{
			s[i].clear();
		}
		int sum=0;
		for(int i=n;i>=1;i--)
		{
			s[i].insert(a[i]);
			int now=0;
			while(s[i].find(now)!=s[i].end())
			{
				now++;
			}
			for(int j:s[i])
			{
				s[fa[i]].insert(j);
			}
			sum+=now;
		}
		maxx=max(maxx,sum);
		return;
	}
	for(int i=0;i<7;i++)
	{
		a[id]=i;
		dfs(id+1);
	}
}

void MAIN()
{
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
		}
		maxx=0;
		dfs(1);
		cout<<maxx<<endl;
	}
}
}

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	satsujinki::MAIN();
//while(1);
	return 0;
}
/*
time:2.0S
memory:512MiB
real:

不难发现当前节点的值一定大于子树中所有其他节点的最大值 

*/
