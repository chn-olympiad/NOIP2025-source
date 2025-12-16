#include <iostream>
#include <cstdio>
#include <cstring>
#include <cmath>
#include <cstdlib>
#include <algorithm>
#include <utility>
#include <queue>
#include <vector>
#include <map>
#include <stack>
using namespace std;

const int N = 100000;

struct Node {
	int val1, val2, sum;
} a[N + 5];
struct Va {
	int val, pos;
} va[N + 5];
int n, cnt = -1;
long long m, ans, sum[N + 5], maxn, tmp;
bool flag;

bool cmp1(Node x, Node y) {
	return x.sum < y.sum;
}
bool cmp2(Va x, Va y) {
	return x.val < y.val;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	flag = false;
	for (int i = 1; i <= n; i++) {
		scanf("%d%d", &a[i].val1, &a[i].val2);
		a[i].sum = a[i].val1 + a[i].val2;
	}
	sort(a + 1, a + 1 + n, cmp1);
	for (int i = 1; i <= n; i++) {
		va[i].val = a[i].val1;
		va[i].pos = i;
	}
	sort(va + 1, va + 1 + n, cmp2);
	for (int i = 0; i <= n; i++) {
		ans = 0;
		if (i > 0) sum[i] = sum[i - 1] + 1ll * va[i].val;
		tmp = m;
		ans += i;
		tmp -= sum[i];
		if (tmp < 0) break;
		ans += 1ll * (tmp / a[1].sum) * 2;
		maxn = max(maxn, ans);
	}
	printf("%lld", maxn);
	return 0;
}
/*
3 8
2 3
2 114514
1 114514
*/
