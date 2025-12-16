#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5+10;


int n, m, ans;
int x[N], y[N];

int sum[N];
int one[N];
int minn = 2e18;

int upp(int x) {
	int l = 1, r = n, ans = n+1;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (one[mid] > x) {
			ans = mid;
			r = mid - 1;
		} else l = mid + 1;
	}
	return ans;
}

signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n >> m;
	for (int i = 1;i<= n;i++) {
		cin >> x[i] >> y[i];
		one[i] = x[i];
	}
	sort(one+1, one+n+1);
	for (int i = 1;i<= n;i++) {
		one[i] = one[i-1] + one[i];
	}
	for (int i = 1;i<= n;i++) {
		sum[i] = x[i] + y[i];
		minn = min(minn, sum[i]);
	}
	int cnt = 0;
	while (m - cnt * minn >= 0) {
		int yu = m - cnt * minn;
		int low = upp(yu)-1;
		ans = max(ans, low + cnt * 2);
		cnt++;
	}
	cout << ans << endl;
	return 0;
}
