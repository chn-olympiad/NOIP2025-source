#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
struct node {
	long long a, b;
	int id;
}c[N];
bool flag[N];

bool cmp(node x, node y) {
	return x.a < y.a;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	long long n, m;
	scanf("%lld%lld", &n, &m);
	long long mn = 1e18;
	int id = -1;
	for (int i = 1; i <= n; i++) {
		scanf("%lld%lld", &c[i].a, &c[i].b);
		c[i].id = i;
		if (mn > c[i].a + c[i].b) {
			mn = c[i].a + c[i].b;
			id = i;
		}
	}
	sort(c + 1, c + n + 1, cmp);
	long long tot = 0;
	long long cnt = 0;
	int i = 2;
	if (c[1].id == id) i++;
	for (i; i <= n; i++) if (c[i].id != id) {
		int j = i + 1;
		while (c[j].id == id) j++;
		if (j <= n && c[i].a + c[j].a < mn && tot + c[i].a + c[j].a <= m) {
			tot += c[i].a + c[j].a;
			cnt += 2;
			flag[c[i].id] = 1; flag[c[j].id] = 1;
		}
		i = j;
	}
	cnt += ((m - tot) / mn) * 2;
	tot += ((m - tot) / mn) * mn;
	for (int i = 1; i <= n; i++) {
		if (!flag[c[i].id] && tot + c[i].a <= m) {
			tot += c[i].a;
			cnt++;
		}
	}
	printf("%lld", cnt);
	return 0;
} 
