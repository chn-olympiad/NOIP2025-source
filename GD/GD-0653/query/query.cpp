#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
typedef unsigned long long ll;
ll ans = 0;
int a[N];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n, q;
	cin >> n >> q;
	for(int i = 1; i <= n; i ++ ) cin >> a[i];
	cin >> q;
	while(q --) {
		int l, r;
		cin >> l >> r;
		ll now = a[l];
		ans = (ans ^ now);
	}
	cout << ans;
	return 0;
} 
