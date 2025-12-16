#include <bits/stdc++.h>
using namespace std;

long long a[5000], sum, ans;
int c, T, n, m;

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	cin >> c >> T;
	for(int t = 1; t <= T; t++){
		cin >> n >> m;
		for(int i = 0; i < n; i++) cin >> a[i];
		for(int i = n; i < 5000; i++) a[i] = 0;
		for(int i = 0; i < n; i++) sum = sum % 998244353 + a[i] % 998244353;
		ans = sum - m;
		if(ans < 0) ans += 998244353;
		cout << ans;
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
