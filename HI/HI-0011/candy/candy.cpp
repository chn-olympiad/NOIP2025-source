#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;
int n, x[N], y[N];
long long m, sum[N];


int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	long long tot = 0;
	int mx = 2147483647;
	for (int i = 1; i <= n; i++) {
		scanf("%d%d", &x[i], &y[i]);
		mx = min(mx, x[i] + y[i]);
	}
	sort(x+1, x+n+1);
	long long ans = 0;
	for (int i = 1; i <= n; i++) {
		sum[i] = sum[i-1] + x[i];
		if (sum[i] > m) break;
		long long tmp = (m-sum[i]) / mx * 2LL + i;
		ans = max(ans, tmp);
	}
	cout << max(ans, m / mx * 2LL);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
