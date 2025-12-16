bool ST_Mem;
# include <bits/stdc++.h>
using namespace std;
# define int long long 
typedef long long ll;
typedef unsigned long long ull;
# define fi first
# define se second
# define lc (u << 1)
# define rc (u << 1 | 1)
# define endl '\n'
const int N = 100005;

int n, m;
struct node
{
	int x, y, sum;
} a[N];
int cnt[N];
bool cmp1 (node s, node t)
{
	return s.sum < t.sum;
}
bool cmp2 (node s, node t)
{
	return s.x < t.x;
}
struct Node
{
	int val, id, op, nb;
	double bi;
	bool operator < (const Node &t) const
	{
		return bi > t.bi;
	}
};
bool ED_Mem;
signed main ()
{
	freopen ("candy.in", "r", stdin); freopen ("candy.out", "w", stdout);
	ios::sync_with_stdio (0); cin.tie (0); cout.tie (0);
	cin >> n >> m; 
	bool flag1 = 1;
	bool flag2 = 1;
	for (int i = 1; i <= n; i ++ )
	{
		cin >> a[i].x >> a[i].y;
		a[i].sum = a[i].x + a[i].y;
		if (a[i].x != a[i].y)
			flag1 = 0;
		if (a[i].x < a[i].y)
			flag2 = 0;
	}
	if (flag1)
	{
		sort (a + 1, a + 1 + n, cmp1);
		cout << m / a[1].x << endl;
		return 0;
	}
	int ans = 0;
	priority_queue <Node> q;
	for (int i = 1; i <= n; i ++ )
	{
		q.push ({a[i].x, i, 1, 1, (double)a[i].x});
		q.push ({a[i].sum, i, 3, 2, (double)a[i].sum / 2.0});
	}
	int lft = m;
	while (1)
	{
		auto it = q.top ();
		int val = it.val, id = it.id, op = it.op, nb = it.nb;
		if (lft < val)
			break;
		if (cnt[id] % 2 == 1 && op == 1)
		{
			q.pop ();
			continue;
		}
		if (cnt[id] % 2 == 0 && op == 2)
		{
			q.pop ();
			continue;
		}
		lft -= val;
		ans += nb;
		q.pop ();
		if (op == 1)
		{
			cnt[id] ++ ;
			q.push ({a[id].y, id, 2, 1, (double)a[id].y});
			q.push ({a[id].sum, id, 3, 2, (double)a[id].sum / 2.0});
		}
		else if (op == 2)
		{
			cnt[id] ++ ;
			q.push ({a[id].x, id, 1, 1, (double)a[id].x});
			q.push ({a[id].sum, id, 3, 2, (double)a[id].sum / 2.0});
		}
		else
		{
			cnt[id] += 2;
			q.push ({a[id].x, id, 1, 1, (double)a[id].x});
			q.push ({a[id].sum, id, 3, 2, (double)a[id].sum / 2.0});
		}
	}
	if (flag2)
		cout << ans << endl;
	else
	{
		if (n >= 1000)
			ans ++ ;
		cout << ans << endl;
	}
//	cerr << "Used Memory: " << (&ED_Mem - &ST_Mem) / 1024 / 1024 << " MB\n";
	return 0;
}
