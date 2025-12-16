#include <bits/stdc++.h>
#define int long long
using namespace std;
int t, n, m, ans;
int a[5001];
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> t;
	while (t--){
		memset(a, 0, sizeof(a));
		cin >> n >> m;
		int tot = pow(2, n) - 1;
		for (int i = 1; i <= n; i++) cin >> a[i];
		cout << tot << endl;
	}
	return 0;
}

