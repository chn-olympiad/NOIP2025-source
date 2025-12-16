#include <iostream>
#include <cstring>
#include <vector>
#include <cmath>
#include <algorithm>
#define big long long
using namespace std;
big T,n,m,head[102],cnt,val[102],ans;
struct Edge{
	big next,to,val;
}edge[202];
vector <big> s[102];
void add_edge(big u,big v,big w)
{
	edge[++cnt] = {head[u],v,w};
	head[u] = cnt;
}
void get(big st)
{
	for(big i = n;i >= 1;i--)
	{
		val[i] = st%n;
		st /= n;
	}
}
void dfs(big u,big fa)
{
	s[u].push_back(val[u]);
	for(big i = head[u],v;i ;i = edge[i].next)
	{
		v = edge[i].to;
		if(v == fa) continue;
		dfs(v,u);
		for(auto x: s[v])
		{
			s[u].push_back(x);
		}
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--)
	{
		memset(head,0,sizeof head); cnt = 0; ans = 0;
		scanf("%lld %lld",&n,&m);
		for(big i = 2,x;i <= n;i++)
		{
			scanf("%lld",&x);
			add_edge(i,x,1), add_edge(x,i,1);
		}
		for(big st = 0;st < pow(n,n);st++)
		{
			big tmp = 0;
			for(big i = 1;i <= n;i++) s[i].clear();
			get(st);
			dfs(1,0);
			for(big i = 1;i <= n;i++) sort(s[i].begin(),s[i].end());
			for(big i = 1;i <= n;i++)
			{
				big tot = 0;
				for(auto x: s[i])
				{
					if(x == tot) tot++;
				}
				tmp += tot;
			}
//			for(big i = 1;i <= n;i++)
//			{
//				printf("%lld ",val[i]);
//			}
			// printf("---- %lld\n",tmp);
			ans = max(ans,tmp);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
