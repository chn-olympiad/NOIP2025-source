#include <stdio.h>
#include <ctype.h>
#include <queue>
#include <set>
using namespace std;
#define gc getchar()
#define pc(x) putchar(x)
#define FileIO(str) freopen(str".in", "r", stdin); freopen(str".out", "w", stdout)
void read(int *x)
{
	*x = 0;
	int f = 1, ch = gc;
	while(!isdigit(ch))
	{
		if(ch == 45)
		{
			f = -f;
		}
		ch = gc;
	}
	do
	{
		*x = (*x << 1) + (*x << 3) + (ch ^ 48);
		ch = gc;
	} while(isdigit(ch));
	*x *= f;
}
void write(int x)
{
	if(x < 0)
	{
		pc(45);
		x = -x;
	}
	if(x > 9)
	{
		write(x / 10);
	}
	pc(x % 10 + 48);
}
int t, n, m, p[8001], head[8001], cnt, siz[8001], dep[8001], chu[8001], val[8001], vv;
bool vis[8001];
priority_queue<pair<int, int> >st;
set<int>seet[8001];
typedef struct {
	int to, nxt;
} Edge;
Edge e[8001];
void add(int u, int v)
{
	e[++cnt].to = v;
	e[cnt].nxt = head[u];
	head[u] = cnt;
}
void dfs(int x, int f)
{
	dep[x] = dep[f] + 1;
	for(int i = head[x]; i; i = e[i].nxt)
	{
		int v = e[i].to;
		if(v == f){
			continue;
		}
		dfs(v, x);
		siz[x] += siz[v];
	}
}
int main()
{
	#ifndef FkZQwQ
	FileIO("tree");
	#endif
	read(&t);
	while(t--)
	{
		read(&n);
		read(&m);
		vv=dep[1] = 0;
		for(int i = 1; i <= n; ++i)
		{
			chu[i] = head[i] = 0;
			siz[i] = 1;
			val[i] = -1;
			seet[i] = set<int>();
		}
		st = priority_queue<pair<int, int> >();
		for(int i = 2; i <= n; ++i)
		{
			read(&p[i]);
			add(p[i], i);
			++chu[p[i]];
		}
		dfs(1, 0);
		for(int i = 1; i <= n; ++i)
		{
			if(chu[i] == 0)
			{
				st.emplace(dep[i], i);
			}
		}
		while(!st.empty())
		{
			int cur = st.top().second, fa = p[st.top().second];
			st.pop();
			if(vis[cur] || cur < 1 || cur > n)
			{
				continue;
			}
			if(~val[cur])
			{
				for(int i=0;i<=2147483647;++i)
				{
					if(!seet[fa].count(i))
					{
						val[fa]=i;
						seet[fa].emplace(i);
						break;
					}
				}
				st.emplace(dep[fa], fa);
				continue;
			}
			vis[cur] = 1;
			val[cur] = 0;
			seet[cur].emplace(0);
			for (int i = head[fa]; i; i = e[i].nxt)
			{
				int v = e[i].to;
				if(~val[v])
				{
					for(auto v1:seet[v])
					{
						seet[fa].emplace(v1);
					}
				}
				else
				{
					vis[v] = 1;
					for(int i=0;i<=2147483647;++i)
					{
						if(!seet[fa].count(i))
						{
							val[v]=i;
							seet[fa].emplace(i);
							seet[v].emplace(i);
							break;
						}
					}
				}
			}
			for(int i=0;i<=2147483647;++i)
			{
				if(!seet[fa].count(i))
				{
					val[fa]=i;
					seet[fa].emplace(i);
					break;
				}
			}
			st.emplace(dep[fa], fa);
		}
		for(int j=1;j<=n;++j)
		{
			for(int i=0;i<=2147483647;++i)
			{
				if(!seet[j].count(i))
				{
					vv += i;
					break;
				}
			}
		}
		write(vv);
		pc('\n');
	}
}
