#include <cstdio>
#include <algorithm>
using namespace std;
typedef long long ll;
const int N = 100005;
struct Candy {
	int x, y, sum;
	void read() {
		scanf("%d %d", &x, &y);
		sum = x + y;
	}
} candy[N];
bool operator < (const Candy & a, const Candy & b) {
	return a.x < b.x;
}
ll pre[N];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n;
	ll m;
	scanf("%d %lld", &n, &m);
	ll mn = 0x3f3f3f3f3f3f3f3f;
	for (int i = 1; i <= n; i++) {
		candy[i].read();
		mn = min(mn, (ll)candy[i].sum);
	}
	sort(candy + 1, candy + n + 1);
	for (int i = 1; i <= n; i++) {
		pre[i] = pre[i - 1] + candy[i].x;
	}
	ll ans = m / mn * 2;
	for (int i = 1; i <= n; i++) {
		if (m >= pre[i]) {
			ans = max(ans, (m - pre[i]) / mn * 2 + i);
		}
	}
	printf("%lld\n", ans);
	return 0;
}
/*
T+00:07 通过 T1 所有样例.
感觉比 edit 简单 /qiang.
对大样例不造满的出题人提出强烈批评.
*/
