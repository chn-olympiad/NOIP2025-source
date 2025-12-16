#include <bits/stdc++.h>
#define int long long
#define lll unsigned long long
#define vc vector
#define INF 1e15
#define pi pair<int, int>
#define mkp make_pair
#define St string
#define endl "\n"
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
using namespace std;

constexpr int N = 50011;

struct quest
{
	int l, r;
}q[N];
int n, Q;
int a[N], sum[N];
bool flag1 = 1;
namespace solve1
{
	lll ans;
	struct segment
	{
		struct unit
		{
			int ls, rs;
			int val, mx;
		}t[N << 2];
		unit pushup(unit l, unit r)
		{
			unit ans;
			ans.ls = l.ls;
			ans.rs = r.rs;
			ans.val = min(l.val, r.val);
			ans.mx = -INF;
			return ans;
		}
		void maketag(int pos, int v)
		{
			t[pos].mx = max(t[pos].mx, v);
			t[pos].val = max(t[pos].val, v);
		}
		void pushdown(int pos)
		{
			if(t[pos].mx != -INF)
			{
				maketag(pos << 1, t[pos].mx);
				maketag(pos << 1 | 1, t[pos].mx);
				t[pos].mx = -INF;
			}
		}
		void build(int l, int r, int pos)
		{
			t[pos].ls = l;
			t[pos].rs = r;
			if(l == r)
			{
				t[pos].val = t[pos].mx = -INF;
				return ;
			}
			int mid = (l + r) >> 1;
			build(l, mid, pos << 1);
			build(mid + 1, r, pos << 1 | 1);
			t[pos] = pushup(t[pos << 1], t[pos << 1 | 1]);
		}
		void update(int l, int r, int v, int pos)
		{
			if(l <= t[pos].ls && t[pos].rs <= r)
			{
				maketag(pos, v);
				return ;
			}
			pushdown(pos);
			int mid = (t[pos].ls + t[pos].rs) >> 1;
			if(l <= mid) update(l, r, v, pos << 1);
			if(mid < r) update(l, r, v, pos << 1 | 1);
			t[pos] = pushup(t[pos << 1], t[pos << 1 | 1]);
		}
		void query(int pos)
		{
			if(t[pos].ls == t[pos].rs)
			{
				ans ^= (1ull * t[pos].ls * t[pos].val);
				t[pos].val = t[pos].mx = -INF;
				return ;
			}
			pushdown(pos);
			query(pos << 1);
			query(pos << 1 | 1);
			t[pos] = pushup(t[pos << 1], t[pos << 1 | 1]);
		}
	}llx;
	void Man()
	{
		llx.build(1, n, 1);
		for (int t = 1; t <= Q; t++)
		{
			int l = q[t].l, r = q[t].r;
			for (int len = l; len <= r; len++)
			{
				for (int i = 1; i + len - 1 <= n; i++)
				{
					int j = i + len - 1;
					llx.update(i, j, sum[j] - sum[i - 1], 1);
				}
			}
			ans = 0;
			llx.query(1);
			cout << ans << endl;
		}
	}
}


signed main()
{
	IOS;
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> Q;
	for (int i = 1; i <= Q; i++)
	{
		cin >> q[i].l >> q[i].r;
		if(q[i].l != q[i].r) flag1 = 0;
	}
	if(n <= 3000 || flag1) solve1::Man();
	else
	{
		for (int t = 1; t <= Q; t++)
		{
			int l = q[t].l, r = q[t].r;
			lll ans = 0;
			for (int j = 1; j <= n; j++)
			{
				ans ^= (1ull * j * (sum[min(n, j + r - 1)] - sum[max(0ll, j - l)]));
			}
			cout << ans << endl;
		}
	}
	return 0;
}
/*
bao dan le,/ll/ll/ll
huo ji mao a,tiao le xiong di
suan le, huo ji mao ye shi huo
Wo shi Nailoong
Wo cai shi Nailoong
*/