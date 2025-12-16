#include <iostream>
#include <fstream>
#include <algorithm>
#define int long long
using namespace std;
using i64 = long long;
ifstream fin("query.in");
ofstream fout("query.out");
const int MAXN = 3e4 + 5;
int a[MAXN];
i64 pre[MAXN];
signed main() {
	int n, q;
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	cin >> q;
	while (q--) {
		int L, R;
		cin >> L >> R;
		if (L == R) {
			int len = L;
			for (int i = 1; i <= n; ++i) {
				i64 ans = -1e12;
				for (int j = max(i - len + 1, 1LL); j <= min(i, n - len + 1); ++j) ans = max(ans, pre[j + len - 1] - pre[j - 1]);
				cout << ans << "\n"; 
			}
		}
	}
	return 0;
}
