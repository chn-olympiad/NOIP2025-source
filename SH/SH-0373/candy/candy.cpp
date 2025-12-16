#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
int rd() {
	int res = 0, c = getchar();
	while (c < 48 || c > 57) c = getchar();
	while (48 <= c && c <= 57) res = (res << 3) + (res << 1) + (c ^ 48), c = getchar();
	return res;
}
void wr(int x) {
	if (x > 9) wr(x / 10);
	putchar(x % 10 + 48);
}
const int maxn = 1e5 + 5;
int n, m;
int a[maxn];
int b[maxn];
void Read() {
	n = rd(), m = rd();
	for (int i = 1; i <= n; i ++) a[i] = rd(), b[i] = rd();
}
void Solve() {
	int ans = 0, mn = m + 1;
	for (int i = 1; i <= n; i ++) mn = min(mn, a[i] + b[i]);
	sort(a + 1, a + n + 1);
	for (int i = 0, sum = 0; i <= n; i ++) {
		sum += a[i];
		ans = max(ans, i + (m - sum) / mn * 2);
	}
	wr(ans);
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	Read();
	Solve();
}
