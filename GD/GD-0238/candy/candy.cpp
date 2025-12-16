#include <iostream>
#include <vector>
#include <algorithm>
#define int long long
const int N = 100005, M = 1000005;
using namespace std;

int n, m;
int val[N][2];
int dp[M], a[M];

int C(int x, int num) {
	return (num / 2) * (val[x][0] + val[x][1]) + (num % 2) * val[x][0];
}

bool chk(int x) {
	return dp[x] <= m;
}

bool alleq() {
	for (int i = 1; i <= n; i++)
		if (val[i][0] != val[i][1])
			return false;
	return true;
}

int minval = 1e18; 

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> val[i][0] >> val[i][1];
		minval = min(minval, min(val[i][0], val[i][1]));
	}
	
	if (alleq() && n > 1000) {
		cout << m / minval << endl;
		return 0;
	}
	
	int x = min(m / minval + 1, (int)(5e8 / n));
	for (int j = 1; j <= x; j++)
		dp[j] = 1e18;
	dp[0] = 0;
	for (int i = 1; i <= n; i++) {
		for (int k = 1; k <= x; k++)
			a[k] = dp[k];
		dp[1] = min(dp[1], dp[0] + C(i, 1));
		for (int j = 2; j <= x; j++)
			dp[j] = min(dp[j - 2] + C(i, 2), min(a[j], a[j - 1] + C(i, 1)));
	}
	
	int l = 0, r = x;
	while (l < r) {
		int mid = (l + r) / 2;
		if (chk(mid))
			l = mid + 1;
		else
			r = mid;
	}
	cout << l - 1 << endl;
	return 0;
}
