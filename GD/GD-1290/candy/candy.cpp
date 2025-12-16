#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 1e5 + 5;
int n, b[N], minn = INT_MAX, miny;
ll m, ans1 = 0, rans;
struct node{
	int x, y;
} a[N];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; i++) {
		scanf("%d%d", &a[i].x, &a[i].y);
		minn = min(minn, a[i].x + a[i].y);
		b[i] = a[i].x;
	}
	sort(b + 1, b + n + 1);
	if (minn > m) {
		ll nas = 0;
		for (int i = 1; i <= n; i++) {
			if (m < b[i]) break;
			m -= b[i];
			nas++;
		}
		printf("%lld\n", nas);
		return 0;
	}
	ans1 = (m / minn) * 2;
	rans = ans1;
	m %= minn;
	for (int i = 1; i <= n; i++) {
		if (m >= b[i]) {
			ans1++;
			m -= b[i];
		} else {
			ans1--;
			m += minn;
			m -= b[i];
		}
		rans = max(rans, ans1);
	}
	printf("%lld", rans);
	return 0;
}
