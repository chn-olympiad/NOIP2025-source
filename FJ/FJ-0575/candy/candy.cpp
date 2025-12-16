#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n' 

int n, m, Min = 1e18, ans = 0;
struct node {
	int a, b, c;
} t[100005];
bool cmp(node x, node y) {
	return x.a < y.a;
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	std::ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> t[i].a >> t[i].b;
		t[i].c = (t[i].a + t[i].b);
		Min = min(Min, t[i].c);
	}
	sort(t + 1, t + n + 1, cmp);
	int cnt = 0;
	t[0].a = 0;
	for (int i = 0; i <= n; i++) {
		cnt += t[i].a;
		if (cnt > m) break;
		ans = max(ans, ((int)((m - cnt) / Min)) * 2 + i);
	}
	cout << ans << endl;
	return 0;
}
