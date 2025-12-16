#include <bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in", "r", stdin);freopen(x".out", "w", stdout);
int n;
long long m, sum[100001], minn = 1e18, tmp, ans;
pair <long long, long long> a[100001];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	FILE("candy")
	cin >> n >> m;
	for (int i = 1; i <= n; i++){
		cin >> a[i].first >> a[i].second;
	}
	sort(a + 1, a + n + 1);
	for (int i = 1; i <= n; i++){
		sum[i] = sum[i - 1] + a[i].first;
		minn = min(minn, a[i].first + a[i].second);
	}
	tmp = m / minn;
	long long L, R, mid;
	int cnt;
	while (tmp){
		L = 0;
		R = n;
		while (L < R){
			mid = (L + R + 1) >> 1;
			if (sum[mid] <= m - tmp * minn){
				L = mid;
			} else {
				R = mid - 1;
			}
		}
		ans = max(ans, (tmp << 1) + L);
		cnt++;
		tmp--;
		if (cnt >= n){
			break;
		}
	}
	cout << ans;
	return 0;
}

