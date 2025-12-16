#include <bits/stdc++.h>

using namespace std;

#define int long long

ifstream fin("sale.in");
ofstream fout("sale.out");
#define cin fin
#define cout fout
const int N = 5e3 + 10, MOD= 998244353;

int pC[N][N], pw2[N], pw2s[N], n, m;
struct S
{
	int v, i;
}s[N];

void pre()
{
	pw2[0] = pw2s[0] = 1; for (int i = 1; i < N; i++) pw2[i] = pw2[i - 1] *2 % MOD, pw2s[i] = (pw2s[i - 1] +pw2[i]) % MOD;
	for (int i = 0; i < N; i++)
	{
		pC[i][0] = 1;
		for (int j = 1; j <= i; j++) (pC[i][j] = pC[i - 1][j - 1] + pC[i - 1][j]) %= MOD;
	}
}

int C(int n, int m)
{
	if (m <0 || m >n) return 0;
	return pC[n][m];
}

void solve()
{
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		cin >>s[i].v, s[i].i = i;
	}
	
	sort(s + 1, s +1 +n, [](S s1, S s2) { return s1.v == s2.v ?s1.i <s2.i :s1.v >s2.v;});
	int ans = 0;
	for (int d = 1; d <= n; d++)
	{
		for (int y = d + 1; y <= n; y++)
		{
			{
			int s3 = (y - d - 1), s4 = (d - 1);
			if (2 *s[y].v <= s[d].v) continue;
			int t = 0;
			
			for (int x = y + 1; x <= n; x++)
				if (s[x].v < s[d].v - s[y].v)
				{
					t = x;
					break;
				}
			if (!t) goto tag;
			int all = C(s3 + s4, m - s4 - 2);
			int val = (pw2s[n - t]);
			(ans += all * val) %= MOD;
	}
	tag:;
			// x = 0
			if (!(s[y].v <s[d].v && 2*s[y].v > s[d].v)) continue;
			int s3 = (d - 1), s2 = (y - d - 1);
			(ans += C(s3 + s2, m - 2 - s3)) %= MOD;
		}
	}
	cout << (pw2[n] - ans +MOD)% MOD <<'\n';
}

signed main()
{
	pre();
	int c; cin >> c;
	int t; cin >> t;
	while (t--)	solve();
}

