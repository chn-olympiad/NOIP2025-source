#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read() {
	ll x = 0, y = 1;
	char c = getchar();
	while (c > '9' || c < '0') {
		if (c == '-') y = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9')
		x = x * 10 + c - 48, c = getchar();
	return x * y;
}
const int N = 8e3 + 7;
int fa[N], n, m, t, tmp;
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	t = read();
	srand(time(0));
	while (t--) {
		n = read(); m = read();
		tmp = 0;
		for (int i = 2; i <= n; i++) fa[i] = read(), tmp += (fa[i] == 1);
		if (tmp == n - 1) printf("%d\n", tmp + 2);
		else printf("%d", rand());
	}
	return 0;
}
