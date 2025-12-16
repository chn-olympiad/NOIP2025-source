#include <bits/stdc++.h>

using namespace std;
int n, a[3003], len[3003][3003], q;
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; i ++) {
		cin >> a[i];
		a[i] += a[i - 1];
	}
	for(int i = 1; i <= n; i ++) {
		multiset<int> st;
		for(int j = 1; j <= n; j ++) {
			if(j > i) st.erase(st.find(a[j - 1] - a[j - i - 1]));
			if(j + i - 1 <= n) st.insert(a[i + j - 1] - a[j - 1]);
			len[j][i] = *st.rbegin();
		}
	}
	cin >> q;
	while(q --) {
		int l, r;
		cin >> l >> r;
		unsigned long long ans = 0;
		for(int i = 1; i <= n; i ++) {
			int ret = len[i][l];
			for(int j = l + 1; j <= r; j ++) ret = max(ret, len[i][j]);
			ans ^= 1ll * ret * i;
		}
		cout << ans << '\n';
	}
	return 0;
}


