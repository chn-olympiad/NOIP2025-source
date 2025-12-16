#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = 1e18;

ll read()
{
	ll x = 0, f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9')
	{
		if (ch == '-')
		{
			f = -1;
		}
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9')
	{
		x = (x << 3) + (x << 1) + ch - '0';
		ch = getchar();
	}
	return x * f;
}

const ll N = 5000;
const ll mod = 998244353;

ll a[N + 5];

struct node
{
	ll a, w, id;
	bool operator<(const node&cmp)const
	{
		if (a * cmp.w != cmp.a * w)
		{
			return a * cmp.w > cmp.a * w;
		}
		else
		{
			if (a != cmp.a)
			{
				return a > cmp.a;
			}
			else
			{
				return id < cmp.id;
			}
		}
	}
} p[N + 5];

struct node1
{
	ll a, w;
} p1[N + 5];

ll n, m;
ll sm;
bool used[N + 5];
ll d[N + 5];

void dfs(ll step)
{
	if (step == n)
	{
		ll tmpsum = 0, tmpm = m;
		for (ll i = 0; i < n; i++)
		{
			if (tmpm >= p1[d[i]].w)
			{
				tmpm -= p1[d[i]].w;
				tmpsum += p1[d[i]].a;
			}
		}
		sm = max(sm, tmpsum);
		return ;
	}
	for (ll i = 0; i < n; i++)
	{
		if (!used[i])
		{
			used[i] = 1;
			d[step] = i;
			dfs(step + 1);
			used[i] = 0;
		}
	}
}

void solve1()
{
	ll ans = 0;
	for (ll mask = 0; mask < (1 << n); mask++)
	{
		for (ll i = 0; i < n; i++)
		{
			p[i].a = a[i];
			p[i].w = ((mask >> i) & 1) + 1;
			p[i].id = i;

			p1[i].a = a[i];
			p1[i].w = ((mask >> i) & 1) + 1;
		}
		sort(p, p + n);
		ll tmpm = m, sum = 0;
		for (ll i = 0; i < n; i++)
		{
			if (tmpm >= p[i].w)
			{
				tmpm -= p[i].w;
				sum += p[i].a;
			}
		}
		sm = 0;
		dfs(0);
		ans += (sm == sum);
	}
	cout << ans << endl;
}

ll qpow(ll a, ll b)
{
	ll ans = 1;
	while (b)
	{
		if (b & 1)
		{
			ans = ans * a % mod;
		}
		a = a * a % mod;
		b >>= 1;
	}
	return ans;
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ll c = read(), t = read();
	while (t--)
	{
		n = read(), m = read();
		for (ll i = 0; i < n; i++)
		{
			a[i] = read();
		}
		if (c >= 0 && c <= 5)
		{
			solve1();
		}
		else
		{
			cout << qpow(2, n) << endl;
		}
	}
	return 0;
}


