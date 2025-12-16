#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	int c, t; cin >> c >> t;
	while (t--) {
		int n, m; cin >> n >> m;
		vector<int> ck;
		for (int i = 0; i < n; i++) {
			int v; cin >> v; ck.push_back(v);
		}
		
		vector<int> k(ck.size(), 1);
		int ans = 0;
		for (int i = 0; i < k.size(); i++) {
			k[i] = 2;
			do {
				ans++;
			} while (next_permutation(k.begin(), k.end()));
		}
		
		cout << (ans - 1) % 998244353 << endl;
	}
	return 0;
}
