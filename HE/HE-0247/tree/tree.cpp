#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
const int MAXN = 8000 + 10;
const ll INF = 2e18;
int p[MAXN], num[MAXN];
void solve() {
	int n, m;
	cin >> n >> m;
	for (int i = 2; i <= n; i++) {
		cin >> p[i];
	}
	ll ans = 0;
	for (int i = 1; i < n; i++) {
		ans += i;
	}
	cout << ans << '\n';
}
int main() {
	ios::sync_with_stdio(0),
	cin.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	cin >> T;
	while (T--) {
		solve();
	}
	return 0;   
}
