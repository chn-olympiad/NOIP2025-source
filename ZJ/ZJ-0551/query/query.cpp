#include <bits/stdc++.h>
#define debug cerr << "\n--------------debug---------------\n";
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
typedef pair <LL, LL> PLL;
#define umap unordered_map

const int MAXN = 5e4 + 5;
LL a[MAXN], sum[MAXN];

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int N; cin >> N;
	for (int i = 1; i <= N; ++i) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	int Q; cin >> Q;
	while (Q--) {
		int l, r; cin >> l >> r;
		ULL ans = 0;
		for (int j = 1; j <= N; ++j) {
//			if (j < l || j > r)
//				continue;
			LL mmax = LLONG_MIN;
			for (int L = 1; L <= j; ++L) {
				for (int R = j; R <= N && R - L + 1 <= r; ++R) {
					if (R - L + 1 < l)
						continue;
					mmax = max(mmax, sum[R] - sum[L - 1]);
				}
			}
//			cerr << j << ": " << mmax << '\n';
			ans ^= ((ULL)mmax * (ULL)j);
		}
		cout << ans << '\n';
	}
	return 0;
}

/*

*/
