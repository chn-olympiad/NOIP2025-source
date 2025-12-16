#include <bits/stdc++.h>
using namespace std;
const int N = 500005;
int n, a[N], q;
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	srand(time(0));
	cin >> n;
	for (int i = 1; i <= n; ++i){
		cin >> a[i];
	}
	cin >> q;
	for (int i = 1; i <= q; ++i){
		int l, r;
		cin >> l >> r;
		cout << rand() << "\n";
	}
	return 0;
}
