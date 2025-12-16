
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 8010, M = 810;
ll f[N][M], s[N][M];
int n, m, siz[N], dep[N];
vector<int>e[N];
int sta[N], top = 0;
void getans(int now, int rt)
{
	sta[++top] = now;
	ll sum = 0;
	for(int i = 1; i <= top; i++)
		sum += s[sta[i]][i] - f[sta[i + 1]][i] + i;
	ll ss = 0;
	for(int i = 0; i < top; i++)
	{
		if(i)
		{
			ss += siz[sta[i]] - siz[sta[i + 1]];
			sum -= s[sta[i]][i] - f[sta[i + 1]][i] + i;
		}
		f[rt][i] = max(f[rt][i], sum + ss * i);
	}
	for(int to : e[now])
		getans(to, rt);
	top--;
}
void dfs(int now)
{
	siz[now] = 1;
	for(int to : e[now])
	{
		dep[to] = dep[now] + 1;
		dfs(to);
		siz[now] += siz[to];
	}
	getans(now, now);
	for(int i = 0; i <= m; i++)
	{
		f[now][i] = max(f[now][i], 1ll * siz[now] * i);
		for(int to : e[now])
			s[now][i] += f[to][i];
	}
}
void slove()
{
	scanf("%d%d", &n, &m);
	memset(f, 0, sizeof f);
	memset(s, 0, sizeof s);
	for(int i = 1; i <= n; i++)
	e[i].clear();
	for(int i = 2; i <= n; i++)
	{
		int p;
		scanf("%d", &p);
		e[p].push_back(i);
	}
	dfs(1);
	printf("%lld\n", f[1][0]);
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	scanf("%d", &t);
	while(t--)slove();
	return 0;
}
