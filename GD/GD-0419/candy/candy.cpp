#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5;
long long n, m, mi = 1e18, sum, ans;
struct stu{int x, y;} a[N];
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	cin >> n >> m;
	for(int i=1; i<=n; i++){
		cin >> a[i].x >> a[i].y;
		mi = min(mi, a[i].x + a[i].y + 0ll);
	}
	sort(a+1, a+1+n, [](stu a, stu b){return a.x < b.x;});
	ans = max(ans, m / mi * 2);
	for(int i=1; i<=n; i++){
		if((sum += a[i].x) > m) break;
		ans = max(ans, i + (m - sum) / mi * 2);
	}
	cout << ans;
	return 0;
}
