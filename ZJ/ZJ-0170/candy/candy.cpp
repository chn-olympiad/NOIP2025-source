#include <algorithm>
#include <iostream>
#include <cstdio>
#define ll long long

using namespace std;

const int N = 1e5 + 5;
struct Node {
	ll x, y;
}a[N];

bool Cmp(Node X, Node Y) {
	return X.x < Y.x;
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	ll n, m, mina = 1e18, sum = 0, ans = 0;
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i].x >> a[i].y;
		mina = min(mina, a[i].x + a[i].y);
	}
	sort(a + 1, a + n + 1, Cmp);
	for (int i = 0; i <= n; i++) {
		sum += a[i].x;
		ans = max(ans, i + (m - sum) / mina * 2);
	}
	cout << ans;
	return 0;
}
// 大样例过了，希望西西弗能让我 AC 
