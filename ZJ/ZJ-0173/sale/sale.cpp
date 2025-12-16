#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 10;
const int M = 998244353;
int a[N], temp[N], dp[N];
int n, m, ans;
struct node {
	int x, y, id;
} b[N];
bool cmp(node l, node r) {
	if(l.x * r.y == r.x * l.y) {
		if(l.x == r.x) {
			return l.id < r.id;
		}
		return l.x > r.x;
	}
	return l.x * r.y > r.x * l.y;
}
int fpow(int a, int x, int p){
	int sum = 1;
	while(x){
		if(x % 2 == 0){
			x /= 2;
			a = a * a;
			a %= p;
		}else{
			sum *= a;
			sum %= p;
			x--;
		}
	}
	return sum;
}
int st1() {
	int mm = m;
	sort(b + 1, b + n + 1, cmp);
	int cnt = 0;
	for(int i = 1; i <= n; i++) {
//		cout << b[i].id << " ";
		if(mm >= b[i].y) {
			cnt += b[i].x;
			mm -= b[i].y;
		}
	}
	return cnt;
}
int st2() {
	int mm = m;
	for(int i = 1; i <= m; i++) {
		dp[i] = 0;
	}
	for(int i = 1; i <= n; i++) {
		for(int j = mm; j >= temp[i]; j--) {
			dp[j] = max(dp[j], dp[j - temp[i]] + a[i]);
		}
	}
	return dp[mm];
}
void dfs(int now) {
	if(now == n + 1) {
		for(int i = 1; i <= n; i++) {
			b[i].x = a[i], b[i].y = temp[i];
			b[i].id = i;
//			cout << temp[i] << " ";
		}
//		cout << st1() << " " << st2();
//		cout << endl;
		if(st1() == st2()) {
			ans++;
		}
		return;
	}
	temp[now] = 1;
	dfs(now + 1);
	temp[now] = 2;
	dfs(now + 1);
}
void solve() {
	cin >> n >> m;
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	if(m == 2 * n - 1) {
		cout << fpow(2, n, M) << endl;
		return;
	}
	ans = 0;
	dfs(1);
	cout << ans << endl;
}
signed main() {
//	int ti = time(0);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) solve();
//	cout << time(0) - ti;
	return 0;
}

