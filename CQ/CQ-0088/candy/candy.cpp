#include <bits/stdc++.h>

#define i64 long long

using namespace std;

const i64 N = 1e5 + 10;

i64 n, m;
struct node {
	i64 x, y;
}p[N];

bool cmp(node a, node b) {
	return a.x + a.y < b.x + b.y;
}

bool cmp2(node a, node b) {
	return a.x < b.x;
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	scanf("%lld%lld", &n, &m);
	for (i64 i = 1; i <= n; i ++) {
		scanf("%lld%lld", &p[i].x, &p[i].y);
	}
	
	sort(p + 1, p + 1 + n, cmp);
	
	i64 Mn = p[1].x + p[1].y;
	
	sort(p + 1, p + 1 + n, cmp2);
	
	i64 ans = 0;
	
	i64 Sum = 0, Cnt = 0;
	for (i64 i = 0; i <= n; i ++) {
		Sum += p[i].x, Cnt = i;
		if (Sum <= m) ans = max(ans, Cnt + ((m - Sum) / Mn) * 2);
	}
	
	printf("%lld", ans);
	
	return 0;
}
//i64
