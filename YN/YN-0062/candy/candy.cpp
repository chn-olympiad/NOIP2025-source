#include <bits/stdc++.h>
using namespace std;
const int maxn = 1e5 + 100;
struct ooo{
	long long f, s, sum;
	bool z = 1;
	double j;
}a[maxn];
long long n, ans[50001], Mans;
unsigned long long m[50001];
bool cmp1(ooo x, ooo y) {
	return x.sum < y.sum;
}
bool cmp2(ooo x, ooo y) {
	return x.f < y.f;
}
void init() {
	for (int i = 2; i <= min(n, (long long)(50000)); i++) {
		if (a[1].z) {
			m[i] = m[i - 1] + a[1].f;
		} else {
			m[i] = m[i - 1] + a[1].s;
		}
		ans[i] = ans[i -  1] - 1;
		a[1].z = 1 - a[1].z;
	}
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%llu", &n, &m[1]);
	for (int i = 1; i <= n; i++) {
		scanf("%lld%lld", &a[i].f, &a[i].s);
		a[i].sum = a[i].f + a[i].s;
		a[i].j = (a[i].sum * 1.0) / 2;
	}
	sort(a + 1, a + n + 1, cmp1);
	ans[1] = (unsigned long long)(m[1] / a[1].sum) * 2;
	m[1] -= ans[1] * a[1].sum / 2;
	init();
	sort(a + 1, a + n + 1, cmp2);
	for (int k = 1; k <= min(n, (long long)(50000)); k++) {
		for (int i = 1; i <= n; i++) {
			if ((unsigned long long)(a[i].f) <= m[k]) {
				m[k] -= a[i].f;
				ans[k]++;
			} else {
				break;
			}
		}
		Mans = max(Mans, ans[k]);
	}
	printf("%llu", Mans);
}
