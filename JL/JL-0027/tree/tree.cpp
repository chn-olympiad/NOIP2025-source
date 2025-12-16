#include <bits/stdc++.h>
using namespace std;
int n;
void solve() {
	int n, h; cin >> n >> h;
	for(int i = 1, v; i <= n; i ++ ) cin >> v;
	cout << n * (n + 1) / 2 << '\n';
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; cin >> T; while(T -- ) solve(); return 0;
}
