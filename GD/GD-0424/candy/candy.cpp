#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5 + 10;
ll n, m, minn = 1e18, mini, sum[N], ans;
bool flag = 0;
struct node {
	ll x, y, sum;
} a[N];
bool cmp(node x, node y) {
	if(x.x != y.x) return x.x < y.x;
	return x.y < y.y;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i++) {
		cin >> a[i].x >> a[i].y;
		a[i].sum = a[i].x + a[i].y;
	}
	sort(a + 1, a + n + 1, cmp);
	for(int i = 1; i <= n; i++) {
		sum[i] = sum[i - 1] + a[i].x;
		if(a[i].sum < minn) {
			minn = a[i].sum;
			mini = i;
		}
	}
	for(int i = 0; i <= n; i++)
		ans = max(ans, (m - sum[i]) / minn * 2 + i);
	for(int i = mini; i <= n; i++)
		ans = max(ans, (m - sum[i] - a[mini].y) / minn * 2 + i + 1);
	cout << ans;
	return 0;
}
