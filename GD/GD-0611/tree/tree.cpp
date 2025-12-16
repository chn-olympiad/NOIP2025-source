#include <bits/stdc++.h>
using namespace std;

const int _ = 1e4 + 5;

inline int read()
{
	int w = 1,f = 0;
	char c = getchar();
	while(c < '0' or c > '9'){if(c == '-') w = -1;c = getchar();}
	while(c >= '0' and c <= '9'){f = f * 10 + c - '0';c = getchar();}
	return w * f;
}

vector <int> G[_];
int n,m,ans[_];
int w[_],fa[_];
int val[8008][850];//val[deep]
int dep[_],siz[_];
bool isleaf[8008]; 
bool allleaf[8008];
int a[_];
bool flag[_];

bool cmp(int u,int v)
{
	return siz[u] < siz[v];
}

void init(int u)
{
	siz[u] = 1;
	dep[u] = dep[fa[u]] + 1;
	for(int v : G[u])
	{
		init(v);
		siz[u] += siz[v];
	}
}

void dfs(int u)
{
	w[u] = 0;
	allleaf[u] = 1;
	if(G[u].size() == 0)//р╤вс
	{
		isleaf[u] = 1;
		w[u] = ++val[fa[u]][dep[u]];
		if(w[u] == 0) ++ans[u];
		return;
	}
	for(int v : G[u])
	{
		dfs(v);
		allleaf[u] &= isleaf[v];
		w[u] = max(w[u],w[v] + 1);
		ans[u] += ans[v];
	}
	ans[u] += w[u] + 1;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T = read();
	while(T--)
	{
		memset(val,-1,sizeof val);
		memset(ans,0,sizeof ans);
		memset(isleaf,0,sizeof isleaf);
		memset(allleaf,0,sizeof allleaf);
		for(int i = 1;i <= n;i++) G[i].clear();
		;
		n = read();
		m = read();
		
		for(int i = 2;i <= n;i++)
		{
			fa[i] = read();
			G[fa[i]].push_back(i);
		}
		init(1);
		dfs(1);
		for(int i = 1;i <= n;i++) a[i] = i;
		sort(a + 1,a + n + 1,cmp);
//		for(int i = 1;i <= n;i++)
//			cout << a[i] << " ";
//		cout << "\n";
		for(int i = 1;i < n;i++)
		{
			int u = a[i];
			if(isleaf[u] and allleaf[fa[u]]) continue;
			for(int j = u;j != 1;j = fa[j])
			{
//				cout << j << " " << "point 3";              
//				return 0;
				if(flag[j])
				{
					flag[u] = 1;
					break;
				}
			}
			if(flag[u]) continue;
			int v = fa[u];
			if(w[fa[u]] == w[u] + 1) continue;//
			for(;w[fa[v]] == w[v] + 1 and v != 1;v = fa[v]);
			if(siz[u] * (dep[u] - dep[v]) >= ans[u])//
			{
				for(int j = fa[u];w[fa[j]] == w[j] + 1 and j != 1;j = fa[j])
				{
					w[j] += siz[u];
				}
				flag[u] = 1;
				ans[1] += siz[u] * (dep[u] - dep[v]) - ans[u];
			}
			
		}
		cout << ans[1] << endl;
	}
	return 0;
}
