#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6;
int MOD = 1;
inline int read()
{
	char c;
	int sign = 1, ret = 0;
	while((c = getchar()) > '9' || c < '0')
	{
		if(c == '-') sign = -1;
	}
	while(c >= '0' && c <= '9')
	{
		ret = ret * 10 + c - '0';
		c = getchar();
	}
	return ret * sign;
}
int n, a[N], sum[N], q;
unsigned int ret;
int tag[N], mx[N];
inline int MODadd(int tpa, int tpb)
{
	return ((tpa + tpb) >= MOD) ? tpa + tpb - MOD : tpa + tpb; 
}
void add(int u, int v)
{
	tag[u] = max(tag[u], v);
	mx[u] = max(mx[u], v);
}
void pushdown(int u)
{
	if(!tag[u]) return;
	add(u << 1, tag[u]);
	add(u << 1 | 1, tag[u]);
	tag[u] = 0;
}
void modify(int u, int l, int r, int x, int y, int v)
{
	if(l >= x && r <= y)
	{
		add(u, v);
		return;
	}
	int mid = (l + r) >> 1;
	if(mid >= x) modify(u << 1, l, mid, x, y, v);
	if(mid + 1 <= y) modify(u << 1 | 1, mid + 1, r, x, y, v);
	mx[u] = max(mx[u << 1], mx[u << 1 | 1]);
}
int query(int u, int l, int r, int x)
{
	if(l == x && l == r) return mx[u];
	pushdown(u);
	int mid = (l + r) >> 1;
	if(mid >= x) return query(u << 1, l, mid, x);
	else return query(u << 1 | 1, mid + 1, r, x);
}

signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	for(int i = 1; i <= 64; i++) MOD = MOD * 2;
	n = read();
	for(int i = 1; i <= n; i++)
	{
		a[i] = read();
		sum[i] = sum[i - 1] + a[i];
	}
	q = read();
	while(q--)
	{
		ret = 0;
		int l, r;
		l = read();r = read();
		memset(mx, -0x3f3f3f, sizeof(mx));
		memset(tag, 0, sizeof(tag));///////////
		for(int len = l; len <= r; len++)
		{
			for(int i = 1; i + len - 1 <= n; i++)
			{
				modify(1, 1, n, i, i + len - 1, sum[i + len - 1] - sum[i - 1]);
			}
		}
		for(int i = 1; i <= n; i++)
		{
			//cout << query(1, 1, n, i) << " ";
			unsigned int tmpp = i * query(1, 1, n, i);
			//tmpp = (tmpp + MOD) % MOD;
			ret = ret ^ tmpp;
		}
		cout << ret << endl;
	}
	return 0;
}
