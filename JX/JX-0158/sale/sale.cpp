#include <bits/stdc++.h>

using namespace std;

constexpr int N = 1e4 + 5;
constexpr int MOD = 998244353;

long long CASE, test_case, n, m, a[N], w[N], dp[N], answer;

struct Node {
	long long a, b, id;
	bool operator<(const Node& rhs) const {
		if (a * rhs.b != b * rhs.a)
			return a * rhs.b > b * rhs.a;
		if (a != rhs.a)
			return a > rhs.a;
		return id < rhs.id;
	}
};

long long QuickPow(long long a, long long b) {
	long long res = 1;
	while (b) {
		if (b & 1) res = res * a % MOD;
		a = a * a % MOD;
		b >>= 1;
	}
	return res;
}

void Dfs(int pos) {
	if (pos > n) {
		vector<Node> vec;
		for (int i = 1; i <= n; i++) {
			vec.push_back({a[i], w[i], i});
		}
		sort(vec.begin(), vec.end());
		
		long long calc = 0, tmp = m;
		for (int i = 0; i < n; i++) {
			if (tmp >= vec[i].b) {
				tmp -= vec[i].b;
				calc += vec[i].a;
			}
		}
		
		for (int i = 0; i <= m; i++) dp[i] = 0;
		
		for (int i = 1; i <= n; i++)
			for (int j = m; j >= w[i]; j--)
				dp[j] = max(dp[j - w[i]] + a[i], dp[j]);
		
		if (calc == *max_element(dp, dp + m + 1))
			answer = (answer + 1) % MOD;
		return;
	}
	
	w[pos] = 1;
	Dfs(pos + 1);
	w[pos] = 2;
	Dfs(pos + 1);
	w[pos] = 0;
}

void Solve() {
	cin >> n >> m;
	
	bool special = true;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		w[i] = 0;
		
		if (i > 2 && a[i] != a[i - 1])
			special = false;
	}
	
	if (special == true) {
		cout << QuickPow(2, n) % MOD << "\n";
		return;
	}
	
	answer = 0;
	Dfs(1);
	
	cout << answer << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	cin >> CASE >> test_case;
	
	while (test_case--)
		Solve();
	
	return 0;
}