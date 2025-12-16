#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int N = 5e4+5;

int arr[N];
long long sum[N];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n; scanf("%d", &n);
	for (int i = 1; i <= n; ++i) {
		scanf("%d", &arr[i]);
		sum[i] = sum[i - 1] + arr[i];
	}
	int q; scanf("%d", &q);
	while (q--) {
		int L, R; scanf("%d%d", &L, &R);
		ull ans = 0;
		printf("%llu\n", ans);
	}
	return 0;
}
