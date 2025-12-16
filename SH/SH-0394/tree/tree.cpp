#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	int p = 1,x = 0;
	char c = getchar();
	while(c > '9' || c < '0')	p = c == '-' ? -1 : 1,c = getchar();
	while(c >= '0' && c <= '9')	x = (x << 1) + (x << 3) + (c ^ 48),c = getchar();
	return p * x; 
}
template<typename _Tp> void _write(_Tp x) { if(x > 9) _write(x / 10); putchar(x % 10 | 48); }
template<typename _Tp> void write(_Tp x) { if(x < 0) x = -x,putchar('-'); _write(x); }
template<typename _Tp> void writeln(_Tp x) { write(x); puts(""); }
const int N = 8010;
const int inf = 21e8;
int n,m,p[N],d[N],a[N];
struct edge { int to,nxt; };
int nE = 0,hd[N],sz[N],maxn[N],ans = 0;
edge es[N << 1];
vector<int> v[N];
void add(int u,int v)
{
	nE++;
	es[nE] = (edge){v,hd[u]};
	hd[u] = nE;
}
void dfs(int u,int fa)
{
	d[u] = d[fa] + 1; sz[u] = 1;
	for(int i = hd[u],v;i;i = es[i].nxt)
	{
		v = es[i].to;
		if(v == fa)	continue;
		dfs(v,u);
		sz[u] += sz[v];
	}
}
int dfs2(int u)
{
	if(a[u] != -1)	return a[u];
	if(sz[u] == 1)	return 0;
	int mn = 0;
	for(int i = hd[u],v;i;i = es[i].nxt)
	{
		v = es[i].to;
		if(v == p[u])	continue;
		mn = max(mn,dfs2(v));
	}
	for(int i = 0;i < v[u].size();i++)
		if(a[v[u][i]] == -1)
			a[v[u][i]] = ++mn;
	a[u] = ++mn;
	return a[u];
}
int sum = 0;
pair<set<int>,int> calc(int u,int maxn = 0)
{
//	if(sz[u] == 1)	return a[u] == 0 ? 1 : 0;
//	int sum = 0;
//	for(int i = hd[u],v;i;i = es[i].nxt)
//	{
//		v = es[i].to;
//		if(v == p[u])	continue;
//		sum += calc(v);
//		maxn[u] = max(maxn[u],maxn[v]); 
//		maxn[u] = max(maxn[u],a[v]);
//	}
//	int t = maxn[u];
//	maxn[u] = max(maxn[u],a[u]);
////	if(a[u] <= t)	cout << u << ":" << t + 1 << endl;
////	if(a[u] == t + 1)	cout << u << ":" << a[u] + 1 << endl;;
////	if(a[u] > t + 1)	cout << u << ":" << t + 1 << endl;;
//	
//	if(a[u] <= t)	return sum + t + 1;
//	if(a[u] == t + 1)	return sum + a[u] + 1;
//	if(a[u] > t + 1)	return sum + t + 1;
//	return -inf;
	set<int> s;
	for(int i = hd[u],v;i;i = es[i].nxt)
	{
		v = es[i].to;
		if(v == p[u])	continue;
		pair<set<int>,int> p = calc(v);
		for(set<int>::iterator it = p.first.begin();it != p.first.end();it++)
			s.insert(*it);
		maxn = max(maxn,p.second);
	}
	s.insert(a[u]); maxn = max(maxn,a[u]);
	int last = -1,res = -1;
	for(set<int>::iterator it = s.begin();it != s.end();it++)
	{
		if((*it) - last != 1) { res = last + 1; break; }
		last = *it;
	}
	if(res == -1)	res = maxn + 1;
	sum += res;
//	cout << u << " : " << res << endl;
	return (pair<set<int>,int>){s,maxn};
}
void solve()
{
	n = read(); m = read();
	nE = 0;
	memset(hd,0,sizeof(hd));
	for(int i = 2;i <= n;i++)	p[i] = read(),add(i,p[i]),add(p[i],i);
	for(int i = 1;i <= n;i++)	v[i].clear();
	for(int i = 2;i <= n;i++)	v[p[i]].push_back(i);
	d[0] = -1; dfs(1,0);
	memset(a,-1,sizeof(a));
	int maxd = *max_element(d + 1,d + n + 1); 
	for(int i = 1;i <= n;i++)
	{
		if(!(d[i] == maxd - 1))	continue;
		int cnt = 0;
		for(int j = 0;j < v[i].size();j++)
			if(v[v[i][j]].size() == 0)
				a[v[i][j]] = cnt++;
	}
//	for(int i = 1;i <= n;i++)	write(a[i]),putchar(' ');
//	puts("");
	dfs2(1);
	sum = 0;
	calc(1);
	writeln(sum);
//	for(int i = 1;i <= n;i++)	write(a[i]),putchar(' ');
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T = read();
	while(T--)	solve();
	return 0;
}
