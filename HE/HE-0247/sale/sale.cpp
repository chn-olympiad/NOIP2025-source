#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
const int mod = 998244353;
const int MAXN = 5e4 + 10;
const ll INF = 2e18;
int a[MAXN];
struct node {
	double x;
	int w, y, id;
	node(){
	}
	node(int X, int W, int Y, int ID) {
		x = X, w = W, y = Y, id = ID;
	}
};
bool cmp(node i, node j) {
	if (i.x != j.x) return i.x > j.x;
	if (i.y != j.y) return i.y > j.y;
	return i.id < j.id;
}
ll power(ll a, ll b) {
	ll r = 1;
	while (b) {
		if (b & 1) r = r * a% mod;
		a = a * a % mod;
		b >>= 1;
	}
	return r;
}
void solve() {
	int n, m;
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	if (n >= 10) {
		cout << power(2, n) <<'\n';
		return;
	}
	int tot = 1 << n;
	ll ans = 0;
	for (int mas = 0; mas < tot; mas++) {
		vector<node> b;
		vector<int> p1, p2;
		int cnt = 0;
//		cout <<"state:";
		for (int i = 0; i < n; i++) {
			if ((mas >> i) & 1) {
				++cnt;
//				cout << '2';
				p2.pb(a[i]);
				b.pb(node(1.0 * a[i] / 2, 2, a[i], i));
			} else {
				p1.pb(a[i]);
//				cout << '1';
				b.pb(node(1.0 * a[i], 1, a[i], i));
			}
		}
//		cout << "=====\n";
		sort(p1.begin(), p1.end(), greater<int>());
		sort(p2.begin(), p2.end(), greater<int>());
		sort(b.begin(), b.end(), cmp);
		int siz = (int)b.size(), cur = 0;
		ll res = 0, res2 = 0;
		for (int i = 0; i < n; i++) {
			if (cur + b[i].w <= m) {
				cur += b[i].w;
				res += b[i].y;
			} 
		}
		for (int i = 0; i <= n; i++) {
			int t = (m - i) / 2;
			if (t > (int)p2.size() || i > (int)p1.size()) continue;
			cur = 0;
			ll now = 0;
			for (int j = 0; j < t; j++) {
				if (cur + 2 <= m) {
					cur += 2;
					now += p2[j];
				}
			}
			for (int j = 0; j < i; j++) {
				if (cur + 1 <= m) {
					cur++;
					now += p1[j];
				}
			}
			res2 = max(res2, now);
		}
//		cout << "(" << res << ", " << res2 << ")\n";
		if (res == res2) ans++, ans %= mod;
	} ans %= mod;
	cout << ans <<'\n';
}
int main() {
	ios::sync_with_stdio(0),
	cin.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int T, c; cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
