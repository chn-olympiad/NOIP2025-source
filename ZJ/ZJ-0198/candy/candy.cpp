#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5;
int n, m;
struct node {
	int a, b;
}c[N];
inline int read() {
	int now = 0, nev = 1;
	char ch = getchar();
	while (!isdigit(ch)) {
		if (ch == '-') nev = -1;
		ch = getchar();
	}
	while (isdigit(ch)) {
		now = (now << 1) + (now << 3) + (ch & 15);
		ch = getchar();
	}
	return now * nev;
}
bool cmp(node x, node y) {
	return x.a + x.b < y.a + y.b;
}
bool cmp1(node x, node y) {
	return x.a < y.a;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(); m = read();
	for (int i = 1; i <= n; i++) c[i].a = read(), c[i].b = read();
	sort(c + 1, c + 1 + n, cmp);
	int tmp = c[1].a + c[1].b;
	int res = m / (c[1].a + c[1].b); res = res * 2;
	int la = m % (c[1].a + c[1].b);
	sort(c + 1, c + 1 + n, cmp1);
	if (c[1].a <= la) la -= c[1].a, res++;
	if (c[2].a <= la) la -= c[2].a, res++;
	la = m;
	for (int i = 1; i <= n; i++)
		if (la >= c[i].a) {
			la -= c[i].a;
			res = max(res, i + (la / tmp) * 2);
		}
	cout << res << '\n';
	return 0;
}
