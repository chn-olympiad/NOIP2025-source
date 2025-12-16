#include<cstdio>
#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;

const int MAXP = 2e9 + 3;

struct Candy {
	int price1, price2;
	bool second;
} a[100003];

inline bool cmp(Candy x, Candy y) {
	return (x.second ? x.price2 : x.price1) < (y.second ? y.price2 : y.price1);
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, minSum = MAXP;
	ll m, ans = 0;
	scanf("%d%lld", &n, &m);
	for (int i=1; i<=n; i++) {
		scanf("%d%d", &a[i].price1, &a[i].price2);
		if (a[i].price1 + a[i].price2 < minSum) {
			minSum = a[i].price1 + a[i].price2; 
		}
	}
	sort(a + 1, a + n + 1, cmp);
	for (int i=1; i<=n; i++) {
		if (a[i].price1 > m)
			break;
		if (a[i].price1 * 2 < minSum) {
			m -= a[i].price1;
			ans++;
			a[i].second = true;
		}
		else break; 
	}
	ans += (m / minSum) * 2;
	m %= minSum;
	sort(a + 1, a + n + 1, cmp);
	for (int i=1; i<=n; i++) {
		int p = a[i].second ? a[i].price2 : a[i].price1;
		if (p > m)
			break;
		m -= p;
		ans++;
	}
	printf("%lld\n", ans);
	return 0;
}
