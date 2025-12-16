#include <bits/stdc++.h>
using namespace std;

int n, q;
const int N = 5e4 + 5;
int a[N];
long long sum[N];

int main () {
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n;
	long long maxn = -1;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
		maxn = max (maxn, sum[i] - sum[i - 1]);
	}
	cin >> q;
	while (q--) {
		int l, r;
		cin >> l >> r;
		cout << maxn << endl;
	}
	return 0;
}
