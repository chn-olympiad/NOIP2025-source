#include <bits/stdc++.h>
#define int long long
using namespace std;

int arr[50010];
int sum[50010];

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n;
	scanf("%lld", &n);
	for(int i = 1; i <= n; ++i) {
		scanf("%lld", &arr[i]);
		sum[i] = sum[i - 1] + arr[i];
	}
	int q;
	scanf("%lld", &q);
	while(q--) {
		int bl, br;
		scanf("%lld %lld", &bl, &br);
		unsigned long long optans = 0;
		for(int i = 1; i <= n; ++i) {
			int ans = LLONG_MIN;
			bool done = false;
			for(int r = i; r <= n; ++r) {
				for(int l = 1; l <= i; ++l) {
					if(bl <= r - l + 1 && r - l + 1 <= br) {
						ans = max(ans, sum[r] - sum[l - 1]);
						done = true;
					}
				}
			}
			if(!done) {
				ans = 0;
			}
			optans ^= i * ans;
		}
		printf("%llu\n", optans);
	}
	return 0;
}
