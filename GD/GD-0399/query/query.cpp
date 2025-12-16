#include <bits/stdc++.h>
using namespace std;

const int N = 5e4 + 5;
typedef unsigned long long ULL;
int n, a[N], q, s[N], idx;

struct Node {
	int l, r;
	ULL val;
}qj[10000005];

int ans[N];

int main() {
	freopen("query.in","r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	cin >> q;
	while (q--) {
		int L, R;
		cin >> L >> R;
		if (L == R) {
			ULL ans = 0;
			for (int i = 1; i <= n; i++) {
				ans ^= 1ull * a[i] * i;
			}
			cout << ans << endl;
		} else {
			cout << (1ull << 64) << endl;
		}
	}
	return 0;
}
