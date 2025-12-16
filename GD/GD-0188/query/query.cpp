// long long!!!
#include <iostream>
using namespace std;
const int N = 50012, Q = 1024, G = 16;

int n, m;

struct pt
{
	int i, v;
	pt() {}
	pt(int I, int V) : i(I), v(V) {}
	inline bool operator<(pt b) const
	{
		return v == b.v ? i < b.i : v < b.v;
	}
};

class STable
{
private:
	pt f[N][G];
	int g[N];

public:
	inline void Init(int n, int *a)
	{
		g[0] = -1;
		for (int i = 1; i <= n; ++i)
			g[i] = g[i >> 1] + 1;
		for (int i = 1; i <= n; ++i)
			f[i][0] = pt(i, a[i]);
		for (int j = 1; j <= g[n]; ++j)
			for (int i = 1; i + (1 << j) - 1 <= n; ++i)
				f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
	}
	inline pt Query(int l, int r)
	{
		int v = g[r - l + 1];
		return max(f[l][v], f[r - (1 << v) + 1][v]);
	}
} Pre, Suf;

int a[N], p[N], s[N];

inline void Solve(int L, int R)
{
	unsigned long long s = 0, t;
	int u = 0;
	for (int i = 1; i <= n; ++i)
	{
		u = ~(-1u >> 1);
		for (int j = max(i - R, 0); j < i; ++j)
		{
			int b = j + L, e = j + R;
			if (b > n)
				break;
			if (b < i)
				b = i;
			e = min(e, n);
			u = max(u, Pre.Query(b, e).v - p[j]);
		}
//		cerr << "// " << u << '\n';
		t = u;
		t *= i;
		s ^= t;
	}
	cout << s << '\n';
}

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> n;
	for (int i = 1; i <= n; ++i)
		cin >> a[i];
	for (int i = 1; i <= n; ++i)
		p[i] = p[i - 1] + a[i];
	for (int i = n; i >= 1; --i)
		s[i] = s[i + 1] + a[i];
	Pre.Init(n, p);
	cin >> m;
	while (m-- != 0)
	{
		int l, r;
		cin >> l >> r;
		Solve(l, r);
	}
	return 0;
}
