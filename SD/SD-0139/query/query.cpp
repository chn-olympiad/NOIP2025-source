#include <bits/stdc++.h>
#define fo(i, a, b) for (int i = (a); i <= (b); i++)
using namespace std;
constexpr int N = 5e4 + 5;
using ll = long long;
using ull = unsigned long long;
int n, q;
ll a[N], L[N], R[N];
void qm()
{
	fo(_, 1, q)
	{
		int L = ::L[_], R = ::R[_];
		deque<int> Q;
		Q.push_back(L);
		auto cal = [&](int x)
		{
			return a[x] - a[x - L];
		};
		auto pus = [&](int x)
		{
			while (!Q.empty() && cal(Q.back()) < cal(x))
				Q.pop_back();
			Q.push_back(x);
		};
		auto po = [&](int x)
		{
			while (Q.front() < x)
				Q.pop_front();
		};
		ull ans = 0;
		fo(i, 1, n)
		{
			if (i + L - 1 <= n)
				pus(i + L - 1);
			po(i);
			ans ^= 1ll * i * cal(Q[0]);
		}
		cout << ans << "\n";
	}
}
struct st
{
	ll f[7][40];
	ll &operator[](int x)
	{
		return f[0][x];
	}
	void init()
	{
		fo(i, 1, __lg(40))
			fo(j, 1, 40 - (1 << i) + 1)
				f[i][j] = max(f[i - 1][j], f[i - 1][j + (1 << (i - 1))]);
	}
	void clear()
	{
		memset(f, -0x3f, sizeof f);
	}
	ll qry(int l, int r)
	{
		int k = __lg(r - l + 1);
		return max(f[k][l], f[k][r - (1 << k) + 1]);
	}
} g[N];
void Rsmall()
{
	fo(i, 1, n) g[i].clear();
	fo(i, 1, n) fo(j, i, min(i + 32, n))
	{
		int len = j - i + 1;
		fo(k, i, j) g[k][len] = max(g[k][len], a[j] - a[i - 1]);
	}
	fo(i, 1, n) g[i].init();
	fo(_, 1, q)
	{
		int L = ::L[_], R = ::R[_];
		ull ans = 0;
		fo(i, 1, n) ans ^= ull(i) * ull(g[i].qry(L, R));
		cout << ans << "\n";
	}
}
namespace small
{
	ll res[N];
	void main()
	{
		fo(_, 1, q)
		{
			fo(i, 1, n) res[i] = -0x3f3f3f3f3f3f3f3f;
			int L = ::L[_], R = ::R[_];
			fo(Len, L, R)
			{
				deque<int> Q;
				Q.push_back(Len);
				auto cal = [&](int x)
				{
					return a[x] - a[x - Len];
				};
				auto pus = [&](int x)
				{
					while (!Q.empty() && cal(Q.back()) < cal(x))
						Q.pop_back();
					Q.push_back(x);
				};
				auto po = [&](int x)
				{
					while (Q.front() < x)
						Q.pop_front();
				};
				fo(i, 1, n)
				{
					if (i + Len - 1 <= n)
						pus(i + Len - 1);
					po(i);
					res[i] = max<ll>(res[i], cal(Q[0]));
				}
			}
			ull ans = 0;
			fo(i, 1, n) ans ^= ull(i) * ull(res[i]);
			cout << ans << "\n";
		}
	}
}
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin >> n;
	fo(i, 1, n) cin >> a[i], a[i] += a[i - 1];
	int subA = 1, MxR = 0;
	cin >> q;
	fo(i, 1, q) cin >> L[i] >> R[i], subA &= L[i] == R[i], MxR = max<ll>(MxR, R[i]);
	if (subA)
		return qm(), 0;
	else if (MxR <= 64)
		return Rsmall(), 0;
	small::main();
	return 0;
}
