#include <bits/stdc++.h>
using namespace std;

using uint = unsigned int;
using ll = long long;

void _init() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
}

const int MXN = 5000, MOD = 998244353;
int a[MXN+1];
ll pow2[MXN+1];

int main() {
	_init();
	
	int c, t;
	cin >> c >> t;
	
	pow2[0] = 1;
	for (int i = 1; i <= 1000; i++) {
		pow2[i] = pow2[i-1] * 2 % MOD;
	}
	
	for (int i = 0; i < t; i++) {
		int n, m;
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i];
		cout << pow2[n] << '\n';
	}
}
