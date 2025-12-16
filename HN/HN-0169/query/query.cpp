#include <bits/stdc++.h>
using namespace std;
#define pb push_back
#define all(x) x.begin (), x.end ()
#define ott(i,l,r) for (int i = (l); i <= (r); i ++)
#define tto(i,l,r) for (int i = (r); i >= (l); i --)
mt19937 rd (random_device {}());
typedef long long ll;
const int N = 5e4 + 110, mod = 998244353;
const ll INF = 0x3f3f3f3f3f3f3f3f;
int n, q;
int a[N];
vector <pair <int, ll> > e[N];
ll mx[N << 2];
#define ls p << 1
#define rs p << 1 | 1
void bld (int p = 1, int l = 1, int r = n) {
	mx[p] = -INF;
	if (l >= r) return ;
	int mid = l + r >> 1;
	bld (ls, l, mid),
	bld (rs, mid + 1, r);
}
void add (int x, int y, ll v, int p = 1, int l = 1, int r = n) {
	if (x <= l && r <= y) return void (mx[p] = max (mx[p], v));
	int mid = l + r >> 1;
	if (x <= mid) add (x, y, v, ls, l, mid);
	if (y > mid) add (x, y, v, rs, mid + 1, r);
}
ll ask (int x, int p = 1, int l = 1, int r = n) {
	if (l >= r) return mx[p];
	int mid = l + r >> 1;
	return max (x <= mid ? ask (x, ls, l, mid) : ask (x, rs, mid + 1, r), mx[p]);
}
int main () {
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	cin >> n;
	ott (i, 1, n) cin >> a[i];
	ott (l, 1, n) {
		ll s = 0;
		ott (i, 1, l) s += 1ll * a[i];
		e[l].pb ({1, s});
		ott (i, l + 1, n) {
			s += 1ll * a[i] - a[i - l];
			e[l].pb ({i - l + 1, s});
		}
	}
	cin >> q;
	while (q --) {
		int l, r;
		cin >> l >> r;
		bld ();
		ott (d, l, r)
			for (auto [s, v] : e[d])
				add (s, s + d - 1, v);
		unsigned long long ans = 0;
		ott (i, 1, n) ans ^= (unsigned long long)i * ask (i);
		cout << ans << '\n';
	}
	return 0;
}