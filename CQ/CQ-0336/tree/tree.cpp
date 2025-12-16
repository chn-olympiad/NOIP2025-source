#include <bits/stdc++.h>
using namespace std;

namespace Creeper{
	const int N = 8005;
	int n, m, a[N];
	void solve() {
		cin >> n >> m;
		for (int i = 1; i < n; i++) cin >> a[i]; 
		cout << 2 * n - 1 << '\n';
	}
} 

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int T = 1;
	cin >> T;
	while (T--) Creeper::solve(); 
}
