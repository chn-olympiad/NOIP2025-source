#include <iostream>
#include <cstdio>
#include <map>
#include <vector>
#include <set>
#include <queue>
#include <deque>
#include <list>
#include <cmath>
#include <algorithm>
#include <random>
using namespace std;
typedef long long ll;
inline int read()
{
	int s = 0, w = 1;char ch = getchar();
	while(!isdigit(ch)){if(ch == '-'){w = -1;}ch = getchar();}
	while(isdigit(ch)) s = s * 10 + ch - 48, ch = getchar();
	return s * w;
}
int T, sz[4004];
ll dp[4004][4002], F[4004], ct, Ct, CCt;
int n, m;
vector<int> g[100003];
#define pii pair<int, int>
vector<pii> v;
inline bool cmp(pii A, pii B)
{
	return A.first > B.first;
}
inline void dfs(int x)
{
	sz[x] = 1;
	for(int i : g[x])
	{
		dfs(i);
		sz[x] += sz[i];
	}
	v.clear();
	ct = 0;
	for(int i : g[x]) v.push_back(make_pair(sz[i], i)), ct += F[i];
	sort(v.begin(), v.end(), cmp);
	dp[x][0] = F[x] = 0;
	CCt = ct;
	int cnt;
	for(int i = 1;i <= sz[x];++ i)
	{
		dp[x][i] = 1;cnt = 0;
		ct = CCt; 
		for(int j = v.size() - 1;j > -1;-- j)
		{
			if(cnt + 1 >= i)
			{
				dp[x][i] = max(dp[x][i], ct + i);
				break;
			}
			for(int k = j;k > -1;-- k)
			{
				Ct = 0;
				for(int kkw = i - cnt - 1;kkw <= sz[v[k].second];++ kkw) Ct = max(Ct, dp[v[k].second][kkw]);
				if(Ct) dp[x][i] = max(dp[x][i], ct - F[v[k].second] + Ct + i);
			}
			ct -= F[v[j].second];
			cnt += sz[v[j].second];
		}
		F[x] = max(F[x], dp[x][i]);
	}
}
inline void solve1()
{
	for(int i = 2;i <= n;++ i) g[read()].push_back(i);
	dfs(1);
	for(int i = 1;i <= n;++ i) g[i].clear();
	cout << F[1] << '\n';
}
int a[14], CNt, Ans = 1;
set<int> s[14];
inline void Dfs(int x)
{
	s[x].insert(a[x]);
	for(int i : g[x])
	{
		Dfs(i);
		s[x].insert(s[i].begin(), s[i].end());
		s[i].clear();
	}
	for(int i = 0;i <= n;++ i) if(s[x].find(i) == s[x].end())
	{
		CNt += i;
		break;
	}
}
inline void check_()
{
	Dfs(1);
}
inline void dfs1(int x)
{
	if(x == n + 1)
	{
		CNt = 0;
		check_();
		s[1].clear();
		Ans = max(Ans, CNt);
		return;
	}
	for(int i = 0;i < n;++ i)
	{
		a[x] = i;
		dfs1(x + 1);
	}
	a[x] = 0;
}
inline void solve0()
{
	Ans = 1;
	for(int i = 1;i <= n;++ i) g[i].clear();
	for(int i = 2;i <= n;++ i) g[read()].push_back(i);
	dfs1(1);
	cout << Ans << '\n';
}
inline void solve()
{
	n = read(), m = read();
	if(n <= 7) return (void)(solve0());
	if(n <= 360) return (void)(solve1());
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	T = read();
	while(T --) solve();
	return 0;
}
