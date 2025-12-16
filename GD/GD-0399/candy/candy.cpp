#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;
typedef long long LL;
typedef pair<long long, long long> PLL;
int n;
LL m, s[N], cd[N], ss[N];
PLL b[N], a[N];
LL c[2 * N], idx;
pair<int,int> wz[N];
bool f[N];

int x[N], y[N];
int dp[N];

void solve() {
	for (int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
	}
	for (int i = 1; i <= n; i++) {
		for (int j = x[i] + y[i]; j <= m; j++) {
			dp[j] = max(dp[j], dp[j - x[i] - y[i]] + 2);
		}
		for (int j = m; j >= x[i]; j--) {
			dp[j] = max(dp[j], dp[j - x[i]] + 1);
		}
	}
	cout << dp[m] << endl;
}

int main() {
	freopen("candy.in", "r", stdin); 
	freopen("candy.out", "w", stdout); 
	cin >> n >> m;
	if (m <= 1e4){
		solve();
		return 0;
	}
	LL mif = 2e9;
	bool isok = 1; 
	for (int i = 1; i <= n; i++) {
		cin >> b[i].first >> a[i].first;
		if (b[i].first != b[i - 1].first) isok = 0;
		cd[i] = a[i].first + b[i].first;
		b[i].second = i, a[i].second = i;
	}
	sort(cd + 1, cd + n + 1);
	sort(b + 1, b + n + 1);
	priority_queue<PLL, vector<PLL>, greater<PLL> > q;
	for (int i = 1; i <= n; i++) {
		while (!q.empty() && q.top().first <= b[i].first) c[++idx] = q.top().first, wz[idx] = {q.top().second, 1}, q.pop();
		c[++idx] = b[i].first;
		wz[idx] = {b[i].second, 0};
		q.push({a[b[i].second].first, a[b[i].second].second});
	}
	while (!q.empty()) c[++idx] = q.top().first, wz[idx] = {q.top().second, 1}, q.pop();
	for (int i = 1; i <= idx; i++) {
		s[i] = s[i - 1] + c[i];
	}
	int j = upper_bound(c + 1, c + idx + 1, cd[1] / 2) - c - 1;
	long long ans = upper_bound(s + 1, s + idx + 1, m) - s, res = j + (m - s[j]) / cd[1] * 2;
	m -= s[j];
	m %= cd[1];
	int k = 0;
	for (int i = 1; i <= j; i++) {
		f[wz[i].first] ^= 1;
	}
	for (int i = 1; i <= j && m >= c[i]; i++) {
		if (f[wz[i].first] == wz[i].second) m -= c[i], res++, f[wz[i].first] ^= 1;
	}
	if (m < 0) cout << ans << endl;
	else if (isok) cout << res << endl;
	else cout << res + 1 << endl;
	return 0;
} 
