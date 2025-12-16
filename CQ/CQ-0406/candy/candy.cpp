#include <bits/stdc++.h>
using namespace std;

int n;
long long m, x[100010], y[100010];

int main(){
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	scanf ("%d%lld", &n, &m);
	long long mi = 1LL << 60LL;
	for (int i = 1; i <= n; i++)
		scanf ("%lld%lld", &x[i], &y[i]), mi = min(mi, x[i] + y[i]);
	long long t = 1LL << 60LL;
	for (int i = 1; i <= n; i++)
		if (x[i] + y[i] == mi)
			t = min(t, x[i]);
	sort(x + 1, x + n + 1);
	long long ans = m / mi * 2LL, sum = 0;
	for (int i = 1; i <= n; i++){
		sum += x[i];
		if (sum <= m){
			ans = max(ans, 0LL + i + (m - sum) / mi * 2LL);
			if (t <= x[i]) 
				ans = max(ans, 0LL + i - 1LL + (m - sum + t) / mi * 2LL);
			else
				if ((m - sum) % mi >= t)
					ans = max(ans, 0LL + i + (m - sum) / mi * 2LL + 1LL);
		}
	}
	printf ("%lld\n", ans);
	return 0;
}
