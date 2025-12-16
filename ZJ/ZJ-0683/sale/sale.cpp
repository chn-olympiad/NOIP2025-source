#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define INF 0x3f3f3f3f3f3f3f3f
#define N 500000
using namespace std;

int C, T, n, m, a[N];

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	cin >> C >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		cout << pow(2, n) << endl;
	}
	
	return 0;
}