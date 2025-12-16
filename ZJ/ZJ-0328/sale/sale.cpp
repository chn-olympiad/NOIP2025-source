#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5010, mod = 998244353;
int n, m, ans;
int a[N];
int dl[N], ld;
int aa[N], bb[N];
struct node
{
	int x;
	int y;
	int id;
	int w;
}b[N];
int cmp(node x, node y)
{
	if (x.x != y.x) return x.x > y.x;
	else
	{
		if (x.y != y.y) return x.y > y.y;
		else
		{
			return x.id < y.id;
		}
	}
}
void work()
{
	int la = 0, lb = 0;
	for (int i = 1; i <= n; i ++)
	{
		if (dl[i] == 1) aa[++ la] = i;
		else bb[++ lb] = i;
	}
	int resa = 0, resb = 0;
	int laa = 1, lbb = 1;
	int mm = m;
	while (1)
	{
		if (a[bb[lb]] >= a[aa[la]] + a[aa[la + 1]] && mm >= 2 && lbb <= lb)
		{
			resa += a[bb[lbb]], lbb ++; mm -= 2;
		}
		else if (laa <= la && mm >= 1)
		{
			resa += a[aa[laa]], laa ++; mm --;
		}
		else break;
	}
	int cnt = 0;
	for (int i = 1; i <= la; i ++)
	{
		b[++ cnt] = {a[aa[i]] * 2ll, a[aa[i]], aa[i], 1ll};
	}
	for (int i = 1; i <= lb; i ++)
	{
		b[++ cnt] = {a[bb[i]], a[bb[i]], bb[i], 2ll};
	}
	sort(b + 1, b + 1 + n, cmp);
	mm = m;
	for (int i = 1; i <= n; i ++)
	{
		if (mm >= b[i].w)
		{
			mm -= b[i].w, resb += b[i].y;
		}
	}
	if (resa == resb)
	{
		ans ++;
	}
	for (int i = 1; i <= la; i ++) aa[i] = 0;
	for (int i = 1; i <= lb; i ++) bb[i] = 0;
}
void dfs()
{
	if (ld >= n)
	{
		work();
		return;
	}
	for (int i = 1; i <= 2; i ++)
	{
		dl[++ ld] = i;
		dfs();
		ld --;
	}
}
void solve()
{
	cin >> n >> m;
	for (int i = 1; i <= n; i ++) cin >> a[i];
	sort(a + 1, a + 1 + n);
	reverse(a + 1, a + 1 + n);
	dfs();
	cout << ans << '\n';
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int T, c; cin >> c >> T;
	while (T --) solve();
	return 0;
}
