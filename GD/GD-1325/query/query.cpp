#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, Q, a[100010], sum[100010], maxx[100010], k[100010], b[100010];
bool workA = 1;
unsigned long long ans;
int que[1000010];
struct qeus {
	int l, r;
}ask[100010];
void solve1() {
	for (int q = 1; q <= Q; q++) {
		ans = 0;
		for (int i = 1; i <= n; i++) k[i] = -1e18;
		for (int i = 1; i + ask[q].l - 1 <= n; i++) {
			for (int j = 1; j <= n + 1; j++) maxx[j] = -1e18;
			for (int j = i + ask[q].l - 1; j <= min(n, i + ask[q].r - 1); j++) {
				maxx[j] = sum[j] - sum[i - 1];
			}
			for (int j = min(n, i + ask[q].r - 1); j >= i; j--) {
				maxx[j] = max(maxx[j], maxx[j + 1]);
				k[j] = max(k[j], maxx[j]);
			}
		}
		for (int i = 1; i <= n; i++) {
			ans ^= (k[i] * i);
		}
		cout << ans << "\n";
	}
}
void solveA() {
	for (int q = 1; q <= Q; q++) {
		ans = 0;
		for (int i = ask[q].l; i <= n; i++) {
			b[i] = sum[i] - sum[i - ask[q].l];
		}
		int l = 1, r = 0;
		for (int i = 1; i <= n; i++) {
			while (l <= r && que[l] < i) l++;
			if (i + ask[q].l - 1 <= n) {
				while (r >= l && b[que[r]] < b[i + ask[q].l - 1]) r--;
				que[++r] = i + ask[q].l - 1;
			}
			ans ^= (i * b[que[l]]);
		}
		cout << ans << "\n";
	}
}
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++) {
		scanf("%lld", &a[i]);
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> Q;
	for (int i = 1; i <= Q; i++) {
		scanf("%lld%lld", &ask[i].l, &ask[i].r);
		if (ask[i].l != ask[i].r) workA = 0;
	}
	if (n <= 3500) {
		solve1();
	}else if (workA) {
		solveA();
	}
}
