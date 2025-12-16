#include <bits/stdc++.h>
using namespace std;
using ull = unsigned long long;
using ll = long long;
const int N = 5e4 + 4;
ll n, a[N], s[N], q;
signed main(void)
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> n;
	for(int i = 1; i <= n; i++)
		cin >> a[i], s[i] = s[i-1] + a[i];
	cin >> q;
	while(q--)
	{
		int L, R;
		cin >> L >> R;
		__int128 ans = 0;
		for(__int128 i = 1; i <= n; i++)
		{
			__int128 k = -0x7fffffffffffffff;
			for(int len = L; len <= R; len++)
			{
				for(int j = 1; j + len - 1 <= n; j++)
					{
						int l = j, r = j + len - 1;
						if(l <= i && i <= r)
						{
							if(k < s[r] - s[l-1])
								k = s[r] - s[l-1];
						}
				}
			}
			while(k < 0)
				k += ((__int128)1 << 64);
			ans ^= (k * i);
		}
		cout << (ull)ans << '\n';
	}
	
	return 0;
}
