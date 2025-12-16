#include <bits/stdc++.h>
using namespace std;

const int N = 5e4 + 5;
int n, a[N], q, s[N], f[N][66], g[N][66], l, r;

int main()
{
	ios :: sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
	cin >> q;
//	cout << s[1];
	memset(f, -0x3f, sizeof f);
	int lim = (n <= 3000 ? n : 32);
	for(int i = 1; i <= n; i++)
	{
		int ss = 0;
		for(int j = i; j <= min(n, i + 31); j++)
		{
			for(int k = i; k >= max(1, i - 31); k--)
			{
//				if(j ==k) continue;
				ss = s[j] - s[k - 1];
				f[i][j - k + 1] = max(f[i][j - k + 1], ss);	
//				cout << i << ' ' << k << ',' << j << ',' << j-k+1 << ' ' << ss << '\n';
			}
		}
	}
//	for(int i = 1; i <= n; i++, cout << '\n')
//	for(int j = 1; j <= 3;j++) cout << f[i][j] <<' ';
//	cout << f[1][2];
	for(int p = 1; p <= q; p++)
	{
		cin >> l >> r;
		unsigned long long ans = 0;
		for(int i = 1; i <= n; i++)
		{
			int mx = -2e9;
			for(int p = l; p <= min(r, 32); p++) mx = max(mx, f[i][p]);
			ans ^= 1ull * i * mx;
//			cout << mx << ',';
		}
		cout << ans << '\n';
	}
	return 0;
}

