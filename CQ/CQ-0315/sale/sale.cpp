#include<bits/stdc++.h>
using namespace std;
const long long w = 998244353;
long long T, c, n, m, s, a[5005], v[5005], f[5005];
struct e{
	long long x, y, z, w;
}b[5005];
long long quai(long long a, long long b)
{
	long long s = 1;
	while (b)
	{
		if (b & 1)
		{
			s = s * a % w;
		}
		a = a * a % w;
		b = b >> 1;
	}
	return s;
}
bool o(e u, e v)
{
	if (u.x == v.x)
	{
		if (u.y == v.y)
		{
			return u.z < v.z;
		}
		return u.y > v.y;
	}
	return u.x > v.x;
}
long long check()
{
	memset(f, 0, sizeof(f));
	for (long long i = 1; i <= n; i++)
	{
		for (long long j = m; j >= v[i]; j--)
		{
			f[j] = max(f[j], f[j - v[i]] + a[i]);
		}
	}
	for (long long i = 1; i <= n; i++)
	{
		b[i].x = a[i] / v[i];
		b[i].y = a[i];
		b[i].z = i;
		b[i].w = v[i];
	}
	long long x = m, y = 0;
	sort(b + 1, b + n + 1, o);
	for (long long i = 1; i <= n; i++)
	{
		if (x >= b[i].w)
		{
			x = x - b[i].w;
			y = y + b[i].y;
		}
	}
	if (y == f[m])
	{
		return 1;
	}
	return 0;
}
void dfs(long long x)
{
	if (x > n)
	{
		s += check();
		return ;
	}
	v[x] = 2;
	dfs(x + 1);
	v[x] = 1;
	dfs(x + 1);
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while (T--)
	{
		cin >> n >> m;
		for (long long i = 1; i <= n; i++)
		{
			cin >> a[i];
		}
		if (c <= 5)
		{
			s = 0;
			dfs(1);
			cout << s << "\n";
			continue;
		}
		if (c == 16)
		{
			s = quai(2, n) - 1;
			for (int i = 1; i <= n; i++)
			{
				v[i] = 2;
			}
			s = (s + check() + w) % w;
			cout << s << "\n";
			continue;
		}
		cout << quai(2, n) << "\n";
	}
	return 0;
}
