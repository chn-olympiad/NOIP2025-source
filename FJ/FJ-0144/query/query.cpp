#include <bits/stdc++.h>

#define int long long
#define ull unsigned long long

using namespace std;

const int N = 5e4 + 4;

int n, a[N], s[N];
ull ans;

signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	int T; cin >> T;
	while (T--)
	{
		int l, r;
		cin >> l >> r;
		ans = 0;
		for (int i = 1; i <= n; i++)
		{
			int maxx = -0x3f3f3f3f;
			for (int len = l; len <= r; len++)
			{
				for (int j = i - len + 1; j <= i; j++)
				{
					if (j + len - 1 > n) break;
					if (j <= 0) continue;
					maxx = max(maxx, s[j + len - 1] - s[j - 1]);
				}
			}
//			if (maxx = -)
//			cout << "i: " << i << ", ki: " << maxx << "\n";
			ans ^= (maxx * i);
		}
		cout << ans << "\n";
	}
	return 0;
}
