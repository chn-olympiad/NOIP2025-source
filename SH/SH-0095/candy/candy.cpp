#include <bits/stdc++.h>
const int maxn = 1e5 + 10;
struct candy {
	long long a, b;
} c[maxn];
bool cmp(candy x, candy y) {
	return x.a < y.a;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n;
	long long m;
	scanf("%d%lld", &n, &m);
	long long mn = 2e18;
	for (int i = 1; i <= n; i++) {
		scanf("%lld%lld", &c[i].a, &c[i].b);
		mn = std::min(mn, c[i].a + c[i].b);
	}
	std::sort(c + 1, c + n + 1, cmp);
	long long sum = 0;
	int num = 0, id = 0, lst = 0;
	for (int i = 1; i <= n; i++) {
		if (m < 0) {
			m += c[i - 1].a;
			break;
		}
		if ((c[i].a + c[i].b) == mn) {
			id = i;
		}
		if (i & 1) {
			if ((c[i].a + c[i + 1].a) >= mn){
				lst = i;
				break;
			}
			num++;
			m -= c[i].a;
		} else {
			num++;
			m -= c[i].a;
		}
	}
//	printf("%d %lld\n", num, m);
	if (m > 0) {
		if (id != 0) {
			m -= c[id].b;
			num++;
		}
		if (m > 0){
			num += (m / mn) * 2;
			m %= mn;
		}
	}
//	printf("%d\n", num);
	int fin = lst - 1;
	if (lst != 0 && m >= 0) {
		if (id != 0 && m >= c[id].a) {
			m -= c[id].a;
			num++;
		}
		for (int i = lst; i <= n; i++) {
			m -= c[i].a;
			if (m >= 0)
				num++;
			else {
				m += c[i].a;
				break;
			}
			fin = i;
		}
	}
//	printf("%lld %d %d\n", m, fin, lst);
	for (int i = fin; i >= 2; i--) {
		if (i == id)
			continue;
		if ((m + c[i].a) >= mn) {
			m = m + c[i].a - mn;
			num++;
		}
	}
//	printf("%lld\n", mn);
//	for (int i = 1; i <= n; i++) {
//		printf("%lld %lld\n", c[i].a, c[i].b);
//	}
	printf("%d\n", num);
}
