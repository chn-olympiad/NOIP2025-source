#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, j = 0, ans = 0, total_v = 0, min_v = INT64_MAX, min_v_index = 0;
struct Candy {
	int i, x, y, v;
	bool operator < (const Candy &other) const {
		return x < other.x;
	}
};
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	Candy list[n];
	int x_list[n] = {}, y_list[n] = {}, total_value[n] = {};
	
	for (int i = 0; i < n; ++i) {
		int x, y;
		cin >> x >> y;
		const int v = x + y;
		list[i] = {i, x, y, v};
		if (v < min_v) min_v = v, min_v_index = i;
		
	}
	int current_n1 = (m - total_v) / min_v;
	ans += current_n1 * 2;
	total_v += current_n1 * min_v;
	sort(list, list + n);
	while (total_v < m && j < n) {
		int current_n2 = (m - total_v) - list[j].x;
		if (current_n2 >= 0) {
			ans++;
			total_v += list[j].x;
		} else break;
		++j;
	}
	cout << ans << endl;
	return 0;
}
