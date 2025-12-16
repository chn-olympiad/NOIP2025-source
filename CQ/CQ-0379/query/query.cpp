/******************************
No.319129588
compelete time: 11.29 N/A
check time: 12:56
******************************/
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e4 + 5;
int n, q;
int a[N], pre[N], k[N];
__int128 mod = (1 << 64);
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	cin >> q;
	while (q--) {
		int l, r;
		cin >> l >> r;
		for (int i = l; i <= r; i++) {
			for (int j = 1; j <= n - i; j++) {
				k[j] += pre[j + i] - pre[j - 1];
			}
		}
		int res = 0;
		for (int i = 1; i <= n; i++) {
			res ^= (i * k[i]) % mod;
		}
		cout << res << '\n';
	}
	return 0;
}

/*
4
2 4 -5 1
3
1 2
3 4
1 4



SHA:2 6 19
Mod:1e9+7
*/
