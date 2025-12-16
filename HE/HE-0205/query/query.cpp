//May all the beauty will be blessed.

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define mod 2e64

ull ans;
const int N = 5e4 + 10;
int a[N], n, q;
ll arr[N];

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	cin >> n;
	for (int i = 1; i <= n; ++i) cin >> a[i], arr[i] = arr[i - 1] + a[i];
	cin >> q;
	 
	while (q--)
	{
//		ans = 1;
//		for (int i = 2; i <= n; ++i) ans ^= i; 
		int L, R; cin >> L >> R;
		for (int i = 1; i <= n; ++i)
		{
			ll k = -1 * INT_MAX;
			for (int l = 1; l <= n; ++l)
			{
				for (int r = 1; r <= n; ++r)
				{
					if ((L <= r - l + 1 && r - l + 1 <= R) && (l <= i && i <= r)) 
					{
//						cout << "l : " << l << ' ' << "r : " << r << '\n';
						k = max (k, arr[r] - arr[l - 1]);
					} 
				}
			}
//			cout << "k : " << k << '\n';
			if (i == 1) ans = (i * k) % (ull)mod;
			else ans ^= (i * k) % (ull)mod;
		}
		cout << ans << '\n';
	}
	
	return 0;
}
