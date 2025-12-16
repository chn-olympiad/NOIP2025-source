#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	int n; cin >> n;
	vector<int> sequence;
	for (int i = 0; i < n; i++) {
		int v; cin >> v;
		sequence.push_back(v);
	}
	
	int q; cin >> q;
	for (int i = 0; i < q; i++) {
		int l, r; cin >> l >> r;
		cout << r << endl;
	}
	return 0;
}
