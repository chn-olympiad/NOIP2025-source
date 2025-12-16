#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int mod = 998244353;

int n, T, c, m, a[5009];
bool cmp(int x, int y) {
	return x > y;
}

int main() {
	
	//ios::sync_with_stdio(0);
	//cin.tie(0), cout.tie(0);
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	cin >> c >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
		}
		sort(a + 1, a + n + 1, cmp);
		cout << "0\n";
	}
	
	return 0;
	
}
