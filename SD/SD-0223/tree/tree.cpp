#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 8005;

int read()
{
	char ch = getchar();
	int x = 0 , f = 1;
	while(ch < '0' || ch > '9')
	{
		if(ch == '-') f = -f;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9')
	{
		x = x * 10 + ch - '0' , ch = getchar();
	}
	return x * f;
}

void write(int x)
{
	if(x < 0)
	{
		x = -x;
		putchar('-');
	}
	if(x > 9) write(x / 10);
	putchar(x % 10 + '0');
}

int power(int a , int b)
{
	if(b == 0) return 1;
	int c = power(a , b >> 1);
	c = c * c;
	if(b & 1) c = c * a;
	return c;
}

int t , n , m , siz[N] , dep[N] , maxd[N] , fa[N];

int val[N] , sum[N];

vector <int> e[N];

void dfs1(int u)
{
	siz[u] = 1 , maxd[u] = dep[u];
	for(int v : e[u])
	{
		dep[v] = dep[u] + 1;
		dfs1(v);
		siz[u] += siz[v] , maxd[u] = max(maxd[u] , maxd[v]);
	}
	sort(e[u].begin() , e[u].end() , [](int a , int b){return siz[a] > siz[b];});
}

void dfs(int u)
{
	for(int v : e[u])
	{
		dfs(v);
		val[u] = max(val[u] , val[v] + 1);
		sum[u] += sum[v];
	}
	sum[u] += val[u] + 1;
	if(!e[u].size() && val[fa[u]]) val[u] = val[fa[u]] , sum[u] = 0;
	else if(siz[u] * dep[fa[u]] > sum[u]) sum[u] = 0 , val[fa[u]] += siz[u];
}

void solve()
{
	n = read() , m = read();
	for(int i = 1 ; i <= n ; i ++) e[i].clear();
	memset(val , 0 , sizeof val);
	memset(sum , 0 , sizeof sum);
	for(int i = 2 ; i <= n ; i ++)
	{
		fa[i] = read();
		e[fa[i]].push_back(i);
	}
	dfs1(1);
	dfs(1);
	cout << sum[1] << '\n';
}

signed main()
{
	freopen("tree.in" , "r" , stdin);
	freopen("tree.out" , "w" , stdout);
	t = read();
	while(t --) solve();
	return 0;
}
