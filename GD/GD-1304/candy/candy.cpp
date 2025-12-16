#include <bits/stdc++.h>
#define ft first
#define sd second
#define md make_pair
#define pb push_back
#define gc getchar
#define pc putchar
using namespace std;
typedef long long ll;
typedef double db;
typedef pair<int, int> pii;
ll read()
{
	ll res = 0, f = 1; char ch = gc();
	while (ch < '0' || ch > '9') f = (ch == '-' ? -1 : f), ch = gc();
	while (ch >= '0' && ch <= '9') res = (res << 1) + (res << 3) + (ch ^ 48), ch = gc();
	return res * f;
}
void write(ll x)
{
	if (x < 0) pc('-'), x = -x;
	if (x > 9) write(x / 10);
	pc(x % 10 + '0');
}
void writech(ll x, char ch) { write(x), pc(ch); }
const int N = 1e5 + 5;
struct node {
	ll x, y;
	int id;
} a[N];
bool cmp(node x, node y) { return x.x < y.x; }
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ll n = read(), m = read();
	for (int i = 1; i <= n; i++) a[i].x = read(), a[i].y = read(), a[i].id = i;
	int id = 0;
	a[0].x = 1e18, a[0].y = 1e18;
	for (int i = 1; i <= n; i++)
	{
		if (a[i].x + a[i].y < a[id].x + a[id].y) id = i;
		else if (a[i].x + a[i].y == a[id].x + a[id].y && a[i].x > a[id].x) id = i;
	}
	ll minn = a[id].x + a[id].y;
	sort(a + 1, a + n + 1, cmp);
	ll ans = 0, pos = 0;
	for (int i = 1; i <= n; i++)
	{
		if (a[i].id == i) continue;
		if (a[i].x * 2 > minn) { pos = i; break; }
		m -= a[i].x, ans++;
	}
	ll tmp = m;
	ll ans1 = 2ll * (m / minn);
	m %= minn;
	for (int i = pos; i <= n; i++)
	{
		if (m >= a[i].x)
		{
			m -= a[i].x;
			ans1++;
		}
	}
	m = tmp;
	m += a[pos - 1].x;
	ll ans2 = 2ll * (m / minn);
	m %= minn;
	for (int i = pos - 1; i <= n; i++)
	{
		if (m >= a[i].x)
		{
			m -= a[i].x;
			ans2++;
		}
	}
	write(ans + max(ans1, ans2 - 1));
	return 0;
}

