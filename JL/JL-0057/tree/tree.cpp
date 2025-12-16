#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int t; cin >> t;
	for (int i = 0; i < t; i++) {
		int n, m; cin >> n >> m;
		vector<int> parents;
		for (int j = 0; j < n - 1; j++) {
			int k; cin >> k;
			parents.push_back(k);
		}
		
		cout << (n + m) << endl;
	}
	return 0;
}
