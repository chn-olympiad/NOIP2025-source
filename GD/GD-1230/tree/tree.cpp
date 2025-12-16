#include <bits/stdc++.h>
using namespace std;

#define spc putchar(32)
#define endl putchar(10)

const int N = 8005;

int n, ans, cnt;
int s[N], a[N][N];
int h[N], to[N], nxt[N];

int rd()
{
	int s = 0; char c = getchar();
	while(!isdigit(c)) c = getchar();
	do s = (s << 1) + (s << 3) + (c ^ 48), c = getchar(); while(isdigit(c));
	return s;
}

void wr(int x)
{
	if(x > 9) wr(x / 10);
	putchar(x % 10 | 48);
}

void add(int u, int v)
{
	to[++cnt] = v;
	nxt[cnt] = h[u];
	h[u] = cnt;
}

void dfs(int u)
{
	for(int i = h[u]; i; i = nxt[i])
	{
		int v = to[i];
		dfs(v);
	}
}

void sol()
{
	cnt = 0;
	memset(h, 0, sizeof(h));
	n = rd(), rd();
	for(int i = 2; i <= n; ++i) add(rd(), i);
	dfs(1);
	wr(ans), endl;
}

int main()
{
	int T = rd();
	while(T--) sol();
	return 0;
}
