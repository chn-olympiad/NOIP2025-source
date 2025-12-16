#include<cstdio>
#include<cstring>
#include<algorithm>
#include<queue>
using LL = long long;
const int N = 100005;
int n;
LL m;
struct node {
	int x, y;
	bool operator < (const node &o) const {
		return x < o.x;
	}
} a[N];
LL f[N];
void workA() {
	int id = 0;
	a[0].x = 2e9;
	for (int i = 1; i <= n; ++i) {
		if (a[i].x < a[id].x)
			id = i;
	}
	printf("%lld\n", m / a[id].x);
}
void workB() {
	int id = 0;
	a[0].x = 2e9;
	for (int i = 1; i <= n; ++i) {
		if (a[i].x + a[i].y < a[id].x + a[id].y)
			id = i;
	}
	int sum = a[id].x + a[id].y;
	LL ans = 0;
	ans += m / sum;
	m %= sum;
	std::sort(a + 1, a + n + 1);
	for (int i = 1; i <= n; ++i) {
		if (m < a[i].x)
			break;
		m -= a[i].x;
		++ans;
	}
	printf("%lld\n", ans);
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d %lld", &n, &m);
	bool flagA = true;
	bool flagB = true;
	for (int i = 1; i <= n; ++i) {
		scanf("%d %d", &a[i].x, &a[i].y);
		if (a[i].x != a[i].y)
			flagA = false;
		if (a[i].x < a[i].y)
			flagB = false;
	}
	if (flagA)
		workA();
	else {
		int id = 0;
		a[0].x = 2.1e9;
		for (int i = 1; i <= n; ++i) {
			if (a[i].x + a[i].y < a[id].x + a[id].y)
				id = i;
		}
		std::swap(a[id], a[n + 1]);
		a[id].x = a[n + 1].x;
		memset(f, -0x3f, sizeof(f));
		f[0] = m;
		for (int i = 1; i <= n; ++i) {
			for (int j = n; j >= 1; --j) {
				f[j] = std::max(f[j], f[j - 1] - a[i].x);
			}
		}
		LL ans = 0;
		for (int i = 0; i <= n; ++i) {
			ans = std::max(ans, i + 2 * (f[i] / (a[n + 1].x + a[n + 1].y)));
		}
		printf("%lld\n", ans);
	}	
	return 0;
}