#include <bits/stdc++.h>
using namespace std;

int c, t;
const int N = 5e4 + 5;
int a[N];

int main () {
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		int n, m;
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		cout << pow(2, n) << endl;
	}
	return 0;
}
