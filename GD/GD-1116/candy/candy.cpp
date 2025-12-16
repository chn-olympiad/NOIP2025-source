#include <bits/stdc++.h>
using namespace std;
long long a[100100]; 
int main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	long long n, m;
	cin >> n >> m;
	long long num = 1e18;
	for (int i = 1; i <= n; i++){
		long long x;
		cin >> a[i] >> x;
		num = min(num, a[i] + x);
	} 
	sort(a + 1, a + n + 1);
	long long ans = (m / num) * 2;
	for (int i = 1; i <= n; i++){
		a[i] += a[i - 1];
		ans = max(ans, i + (m - a[i]) / num * 2);
	}
	cout << ans << '\n';
	return 0;
}
