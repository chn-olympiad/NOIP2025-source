#include <bits/stdc++.h>
#define rep(i, l, r) for (int i  = (l); i <= (r); i++)
#define per(i, l, r) for (int i  = (r); i >= (l); i--)
using namespace std;
using i64 = long long;
#define int i64
const int maxn = 1000000, mod = 998244353;
pair<int, int> a[maxn];
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
//	freopen("candy.in", "r", stdin);
//	freopen("candy.out", "w", stdout);
	
//	freopen("1.txt", "r", stdin);
	//在局部范围内我们是找平均数最小的一对一直做，然后在某一个时间开始选按照第一个排序的最小的，直到不能再选
	//先找到平均最小的，然后二分这个分界点也就是 这个最小的选择的次数，然后在前缀和上二分
	//这个要用到三分但是函数有平台，不好写
	//发现我们只要枚举是选小的的前几个，然后剩下的再重复选就行了 
	int n, m, id = 1;
	cin >> n >> m;
	rep(i, 1, n) {
		cin >> a[i].first >> a[i].second;
	} 
	sort(a + 1, a + 1 + n);
	rep(i, 1, n) {
		if (a[id].first + a[id].second > a[i].first + a[i].second) {
			id = i;
		}
	}
	int now = 0, ans = 2 * (m / (a[id].first + a[id].second));
//	cout << (a[id].first + a[id].second) << "\n";
//	cout << id << "\n";
//	cout << ans << "\n";
	rep(i, 1, n) {
		if (now + a[i].first <= m) {
			now += a[i].first;
			ans = max(ans, i + 2 * ((m - now) / (a[id].first + a[id].second)));
		}
	} 
	cout << ans << "\n";
	return 0;
} 
