#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i, l, r) for (int i = l; i <= (r); ++i)
#define per(i, r, l) for (int i = r; i >= (l); --i)
#define req(i, l, r) for (int i = l; i < (r); ++i)
#define qer(i, r, l) for (int i = r; i > (l); --i)
const int N = 1e5 + 5;
int n;
ll m, sum = 1e18, res, ans;
struct node {
	ll x, y;
} c[N];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	cin >> n >> m;
	rep(i, 1, n) cin >> c[i].x >> c[i].y;
	rep(i, 1, n) sum = min(sum, c[i].x + c[i].y);
	sort(c + 1, c + n + 1, [](const node& a, const node& b){return a.x < b.x;});
	res = m;
	int cur = 1;
	for (; cur <= n && c[cur].x <= res; ++cur) res -= c[cur].x, ++ans;
	--cur;
	while (cur > 1)
		if (sum < c[cur].x + c[cur - 1].x)
			res += c[cur].x + c[cur - 1].x, ans -= 2, cur -= 2;
		else break;
	ans += res / sum * 2;
	res %= sum;
	for (int i = cur + 1; i <= n; ++i)
		if (c[i].x <= res) ++ans, res -= c[i].x;
	cout << ans;
	return 0;
}
/*
g++ -o candy candy.cpp -std=c++14 -O2 -static
./candy
diff 1.out 1.ans -Bb
*/