#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 10;
int a[N];
int b[N];
int dp[N];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll n, m;
	cin >> n >> m;
	for(int i = 1; i <= n; i ++ ) {
		cin >> a[i] >> b[i];
		b[i] += a[i];
	}
	if(n * m <= 10000005) {
		for(int i = 1; i <= n; i ++ ) {
			for(int j = b[i]; j <= m; j ++ ) {
				dp[j] = max(dp[j], dp[j - b[i]] + 2);
			}
		}
		for(int i = 1; i <= n; i ++ ) {
			for(ll j = m; j >= a[i]; j -- ) {
				dp[j] = max(dp[j], dp[j - a[i]] + 1);
			}
		}
		cout << dp[m];
	}
	else {
		int minn = 2e9 + 10;
		bool flag = 1; 
		for(int i = 1; i <= n; i ++ ) {
			minn = min(minn, b[i]);
			if(a[i] != b[i] - a[i]) flag = 0;
		}
		if(flag) cout << m / (minn / 2);
		else {
			int ans = 0;
			ans += (m / minn) * 2;
			m %= minn;
			for(int i = 1; i <= n; i ++ ) {
				if(m > a[i]) {
					ans ++ ;
					m -= a[i];
				}
			}
			cout << ans;
		}
	}
	return 0;
} 
