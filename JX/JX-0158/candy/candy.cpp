#include <bits/stdc++.h>

using namespace std;

constexpr int N = 1e4 + 5;

int dp[N];
long long n, m;
pair<long long, long long> val[N];

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	
	bool special = true;
	bool t = true;
	for (int i = 1; i <= n; i++) {
		cin >> val[i].first >> val[i].second;
		special = special && val[i].first == val[i].second;
		t = t && val[i].first >= val[i].second;
	}
	
	if (special == true) {
		sort(val + 1, val + n + 1);
		cout << m / val[1].first << "\n";
		return 0;
	}
	if (n > 1000 && t == true) {
		sort(val + 1, val + n + 1, [&] (pair<long long, long long> a, pair<long long, long long> b) {
			return a.first + a.second < b.first + b.second;
		});
		
		long long answer = m / (val[1].first + val[1].second) * 2;
		m %= val[1].first + val[1].second;
		
		sort(val + 1, val + n + 1, [&] (pair<long long, long long> a, pair<long long, long long> b) {
			return a.first < b.first;
		});
		
		for (int i = 1; i <= n; i++) {
			if (m >= val[i].first) {
				m -= val[i].first;
				answer++;
			}
		}
		
		cout << answer << "\n";
		return 0;
	}
	
	for (int i = 1; i <= n; i++) {
		for (int j = val[i].first + val[i].second; j <= m; j++) {
			dp[j] = max(dp[j], dp[j - val[i].first - val[i].second] + 2);
		}
	}
	
	for (int i = 1; i <= n; i++) {
		for (int j = m; j >= val[i].first; j--) {
			dp[j] = max(dp[j], dp[j - val[i].first] + 1);
		}
	}
	
	cout << *max_element(dp, dp + m + 1) << "\n";
	
	return 0;
}