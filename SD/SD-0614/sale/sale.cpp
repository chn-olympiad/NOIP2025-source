#include <bits/stdc++.h>
using namespace std;
#define deb cout << "in " << __LINE__ << ":\t"
const int mod = 998244353;
struct mint {
	int x;
	mint() {x = 0;}
	mint(int y) {x = y;}
};
mint operator + (mint a, mint b) {
	a.x += b.x;
	if (a.x >= mod) a.x -= mod;
	return a;
}
mint& operator += (mint &a, mint b) {
	a.x += b.x;
	if (a.x >= mod) a.x -= mod;
	return a;
}
mint operator - (mint a, mint b) {
	a.x -= b.x;
	if (a.x < 0) a.x += mod;
	return a;
}
mint& operator -= (mint &a, mint b) {
	a.x -= b.x;
	if (a.x < 0) a.x += mod;
	return a;
}
mint operator * (mint a, mint b) {
	return (long long)a.x * b.x % mod;
}
mint& operator *= (mint &a, mint b) {
	return a.x = (long long)a.x * b.x % mod, a;
}
ostream& operator << (ostream &out, mint a) {
	return out << a.x;
}
mint C[5010][5010], pw[5010];
int n, m, a[5010];
void Solve() {
	cin >> n >> m, a[n + 1] = 0;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	sort(a + 1, a + n + 1, greater<int>());
	int g2x = 0;
	mint ans = 0;
	for (int i = 1; i <= n; i++) {
		while (g2x + 1 < i && a[g2x + 1] >= a[i] * 2)
			g2x++;
		if (g2x > m) break;
		int now = g2x;
		for (int j = i + 1; j <= n + 1; j++) {
			while (a[now + 1] > a[i] + a[j]) now++;
			if (m < now)
				ans += pw[max(0, n - j)] * (C[i - 1][(now - m) & 1] - C[i - 1][min(5000, m - g2x)]);
			else ans += pw[max(0, n - j)] * (C[i - 1][min(5000, m - now)] - C[i - 1][min(5000, m - g2x)]);
		}
	}
	cout << pw[n] - ans << "\n";
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	pw[0] = 1;
	for (int i = 0; i <= 5000; i++) {
		C[i][0] = 1, pw[i + 1] = pw[i] * 2;
		for (int j = 1; j <= i; j++)
			C[i][j] = C[i - 1][j] + C[i - 1][j - 1];
	}
	for (int i = 0; i <= 5000; i++)
		for (int j = i; j >= 0; j--)
			C[i][j] += C[i][j + 2];
	int qwq, T;
	cin >> qwq >> T;
	while (T--) Solve();
	return 0;
}