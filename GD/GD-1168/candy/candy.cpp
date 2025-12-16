#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int maxn = 1e5 + 5;
ll n, m, x, y, tot, f[maxn];
struct node {
	ll v, w;
} a[maxn];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> x >> y;
		a[++tot] = {x, 1};
		for (ll siz = x + y, num = 2; siz > 0 && siz <= m; siz <<= 1, num <<= 1) {
			a[++tot] = {siz, num};
		}
	} 
	for (int i = 1; i <= tot; i++) {
		for (int j = m; j >= a[i].v; j--) {
			f[j] = max(f[j], f[j - a[i].v] + a[i].w);
		}
	}
	cout << f[m] << '\n';
	return 0;
} 
/*
there are 2n things
for the 2i thing, value is 1 and size is x_i (only choose 0 or 1)
for the 2i+1 thing, value is 2 and size is (x_i + y_i) (choose infinity)

value: 1 2 1 2
 size: 4 5 3 6
 
value: 1 2 1 2 1 2
 size: 1 8 2 5 3 4
 
对于每个 i 我们从大到小 m -> v[i] 来进行 f[j] = f[j - v[i]] + w[i] 
我们要将 [0, m - v[i]] 复制出来并整体加 w[i] 后覆盖 [v[i], m] 

f[i][j] = max(f[i][j - 1], f[i - )
*/
