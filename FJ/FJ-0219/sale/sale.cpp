#include <bits/stdc++.h> 
#define ll long long 
using namespace std;

int a[5005];
ll C_save[5005][5005];
const int M = 998244353;
inline ll A(int up, int down) {
	ll ret = 1;
	for (int i=down; i > down - up; i--)
		ret = (ret * i) % M;
	return ret;
}                               
inline ll C(int up, int down) {
	if (C_save[up][down] != 0) return C_save[up][down];
	if (up * 2 > down) up = down - up;
	return C_save[up][down] = A(up, down) / A(up, up);
}
inline ll ass(int up, int down) {
	ll sum = 0;
	for (int i = up; i >= 0; i--) {
		sum = (sum + C(i, down)) % M;
	}
	return sum;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while (t--) {
		memset(a, 0, sizeof a);
		int n, m, max = 0;
		scanf("%d%d", &n, &m);
		for (int i=1; i<=n; i++) {
			scanf("%d", &a[i]);
		}
		// A 
		if (c == 18) {
			if (n >= m) {
				printf("1\n");
			}
			else if (m >= n * 2) {
				printf("%lld\n", ass(n, n));
			}
			else {
				printf("%lld\n", ass(m - n, n));
			}
			continue;
		}
		// m == 2
		if ((c >= 7 && c <= 9) || c == 14 || c == 15) {
			if (n == 1) {
				printf("2\n");
				continue;
			}
			sort(a + 1, a + n + 1);
			max = a[n] + a[n-1];
		}
	}
	return 0;
}
