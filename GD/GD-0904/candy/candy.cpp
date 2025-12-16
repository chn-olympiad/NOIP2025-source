#include <bits/stdc++.h>
using namespace std;
const int N = 1E5+10;

int n, x[N], y[N];
long long m;

int v = 2E9+1;

long long get(long long k) {
	return 2 * (k / v);
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) cin >> x[i] >> y[i];
	for(int i = 1; i <= n; i ++) 
		if(x[i] + y[i] < v) v = x[i] + y[i];
	
	sort(x+1, x+n+1);
	long long ans = get(m), sum = 0;
	for(int i = 1; i <= n; i ++) {
		sum += x[i];
		if (sum > m) break;
		ans = max(ans, i + get(m-sum));
	}
	cout << ans;
	return 0;
}
