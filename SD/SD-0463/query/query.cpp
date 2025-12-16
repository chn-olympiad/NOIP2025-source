//T4 ?pts
#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int maxN = 5e4 + 5;
int n, q;
ull a[maxN];
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++) { cin >> a[i]; }
	cin >> q;
	for (int i = 1; i <= q; i++)
	{
		int l = 0, r = 0;
		cin >> l >> r;
		ull sum = 0;
		for (int j = l; j <= r; j++) { sum ^= a[j]; }
		cout << sum << "\n";
	}
	return 0;
}
