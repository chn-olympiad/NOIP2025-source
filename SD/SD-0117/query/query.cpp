#include<bits/stdc++.h>
using namespace std;

namespace zyj
{
	
const int N = 3e3 + 10;

const __int128 base = 1;

const __int128 mod = base << 64;

#define ull unsigned long long
#define ll long long

int n, q;

ull ans;

ll tag[N];

int a[N], pre[N];

#define ls (u << 1)
#define rs (u << 1 | 1)
#define mid (l + r >> 1)

void pushdown(int u)
{
	tag[ls] = max(tag[ls], tag[u]);
	tag[rs] = max(tag[rs], tag[u]);
}

ll query(int u, int l, int r, int x)
{
	if (l > x || r < x) return -0x3f3f3f3f3f;
	if (x <= l && r <= x) return tag[u];
	pushdown(u);
	return max(query(ls, l, mid, x), query(rs, mid + 1, r, x));
}

void modify(int u, int l, int r, int x, int y, ll k)
{
	if (l > y || r < x) return ;
	if (x <= l && r <= y) 
	{
		tag[u] = max(tag[u], k);
		return ;
	}
	pushdown(u);
	modify(ls, l, mid, x, y, k);
	modify(rs, mid + 1, r, x, y, k);
}
	
int main()
{
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
	cin >> q;
	for (int i = 1, L, R; i <= q; i++)
	{
		cin >> L >> R;
		memset(tag, -0x3f, sizeof tag);
		ll w;
		for (int l = 1; l <= n; l++)
			for (int r = l + L - 1; r <= min(l + R - 1, n); r++)
			{
				w = pre[r] - pre[l - 1];
				modify(1, 1, n, l, r, w);
			}
		ans = 0;
		__int128 cnt = mod;
		for (int i = 1; i <= n; i++)
		{
			cnt = mod;
			cnt += query(1, 1, n, i);
			cnt %= mod;
			ans ^= cnt * i % mod;
		}
		cout << ans << '\n';
	}
	return 0;
}
	
}

int main() 
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
 	return zyj::main(); 
}


/*
4
2 4 -5 1
3 
1 2
3 4
1 4

*/
