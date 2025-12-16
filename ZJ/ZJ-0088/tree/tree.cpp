#include <bits/stdc++.h>
#define L(i, l, r, a) for(int i = l; i <= r; i += a)
#define R(i, l, r, a) for(int i = r; i >= l; i -= a)
using namespace std;
int T, n, m;
void solve() {
	cin >> n >> m;
	if(m == 2) {
		cout << n + 1;
		return;
	}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	std::ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> T;
	while(T--) {
		solve();
	}
	return 0;
}