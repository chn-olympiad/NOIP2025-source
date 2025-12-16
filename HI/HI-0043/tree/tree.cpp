#include <bits/stdc++.h>
using namespace std;

int t;
const int N = 8005;
int a[N];
int main () {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	cin >> t;
	while (t--) {
		int n, m;
		long long sum = 0;
		cin >> n >> m;
		for (int i = 0; i < n; i++) {
			cin >> a[i];
			sum += i;
		}
		cout << sum << endl;
	}
	return 0;
}
