#include<bits/stdc++.h>
using namespace std;
#define int long long
#define gc getchar
const int N = 100010;
int n, m, a[N], b[N], mi = 1e10;
int read() {
	int x = 0; char ch = gc();
	while(ch < '0' || ch > '9') ch = gc();
	while(ch >= '0' && ch <= '9') x = x * 10 + (ch ^ 48), ch = gc();
	return x;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for(int i = 1; i <= n; i++) {
		a[i] = read(), b[i] = read();
		mi = min(mi, a[i] + b[i]);
	}
	sort(a + 1, a + 1 + n);
	int mx = m / mi * 2, sum = 0;
	for(int i = 1; i <= n; i++) {
		sum += a[i]; if(m < sum) break;
		mx = max(mx, (m - sum) / mi * 2 + i);
	}
	cout << mx;
	return 0;
}
