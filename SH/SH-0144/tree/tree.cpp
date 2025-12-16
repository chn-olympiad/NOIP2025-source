#include <bits/stdc++.h>
using namespace std;


int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t, n, m, t1;
	cin >> t;
	while (t --) {
		cin >> n >> m;
		for (int i=0;i<n-1;i++) cin >> t1;
		cout << 2 * n - 1 << endl;
	}
	 
	return 0;
}
 
