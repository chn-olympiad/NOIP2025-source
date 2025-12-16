#include <bits/stdc++.h>
#define int long long
using namespace std;

int n, m, minn = 3000000000;
int a[100005][2];
priority_queue<int> q;

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i ++) {
		cin >> a[i][0] >> a[i][1];
		minn = min(a[i][0] + a[i][1], minn);
		q.push(-a[i][0]);
	}
	int ans = m / minn * 2, cnt = 0, sum = 0;
	while(!q.empty()) {
		int x = -q.top(); q.pop(); cnt ++; sum += x;
		ans = max(ans, cnt + (m - sum) / minn * 2);
	}
	cout << ans << "\n";
	return 0;
}// 9:16 tong guo suo you da yang li
// zen me bi CSP-S guo di yi ti hai kuai, ti mu shui
// mei xie dui pai, ren pin jia jia, shou zao le ji zu shu ju, dou mei chu cuo
