#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t, n, m, result;
const int MOD = 998244353;
const int SMALLEST_DOUBLE = 1e-9;
struct Price {
	int i, a, w;
	bool operator < (const Price &other) const {
		double XJB1 = a / w;
		double XJB2 = other.a / other.w;
		if (abs(XJB1 - XJB2) > SMALLEST_DOUBLE) return XJB1 > XJB2;
		else if (w != other.w) return w > other.w;
		else return i < other.i;
	}
};
int calc_dp(int *plan, int *a) {
	int dp[m + 1] = {};
	for (int i = 1; i <= n; ++i) {
		for (int j = m; j >= 1; --j) {
			if (j - plan[i - 1] >= 0) {
				//cout << j << " ==> " << "  Original: " << dp[j] << "After: " << dp[j - plan[i - 1]] + a[i - 1] << endl;
				dp[j] = max(dp[j], dp[j - plan[i - 1]] + a[i - 1]);
			}//dp[j] = max(dp[j], dp[j - plan[i - 1]] + a[i - 1]);
			//cout << dp[j] << " ";
		}
		//cout << endl;
	}
	//cout << dp[m] << endl;
	return dp[m];
}
void dfs(int *plan, int *a, const int progress) {
	if (progress >= n) {
		Price p_list[n];
		for (int i = 0; i < n; ++i) {
			p_list[i].i = i;
			p_list[i].w = plan[i];
			p_list[i].a = a[i];
		}
		sort(p_list, p_list + n);
		int cur_w = 0, cur_a = 0;
		int j = 0;
		while (cur_w < m && j < n) {
			int current_n1 = (m - cur_w) - p_list[j].w;
			//cout << j << "  " << current_n1 << endl;
			if (current_n1 >= 0) {
				cur_w += p_list[j].w;
				cur_a += p_list[j].a;
			}
			++j;
		}
		int cur_dp_result = calc_dp(plan, a);
		//cout << cur_a << " " << cur_dp_result << endl;
		if (cur_a == cur_dp_result) {
			++result;
			result %= MOD;
		}
		return;
	}
	plan[progress] = 1;
	dfs(plan, a, progress + 1);
	
	plan[progress] = 2;
	dfs(plan, a, progress + 1);
	
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> m;
		result = 0;
		int a[n];
		for (int i = 0; i < n; ++i) cin >> a[i];
		int plan[n] = {};
		dfs(plan, a, 0);
		cout << result << endl;
	}
	return 0;
}
