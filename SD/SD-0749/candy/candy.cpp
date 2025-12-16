#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define GL return
#define HF 0

const int N = 100100;

int test, n, x;
array<int, 2> a[N];
ll ans = 0ll, m, sum;

void solve () {
	scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; i++) {
		scanf("%d%d", &a[i][0], &a[i][1]);
	}
	x = a[1][0] + a[1][1];
	for (int i = 1; i <= n; i++) {
		x = min(x, a[i][0] + a[i][1]); 
	}
	sort(a + 1, a + n + 1);
	ans = (m / x) * 2ll;
	for (int i = 1; i <= n; i++) {
		sum += a[i][0];
		if (sum > m) {
			break;
		}
		ans = max(ans, ((m - sum) / x) * 2ll + i);
	}
	printf("%lld\n", ans);
	GL;
} 

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	for (test = 1; test--; solve());
	GL HF; 
}



































