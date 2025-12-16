#include <iostream>
#include <vector>
using namespace std;
#define int long long
constexpr int maxn = 1e5 + 10;
int a[maxn], s[maxn];
struct Q {
	int l, r;
} q[maxn];
vector <int> qu[maxn];
int rs[maxn];
unsigned long long ans[maxn];
signed main () {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int n; cin >> n;
	for (int i = 1; i <= n; i ++) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	} int Q; cin >> Q;
	for (int i = 1; i <= Q; i ++) {
		cin >> q[i].l >> q[i].r;
		for (int j = q[i].l; j <= q[i].r; j ++)
			qu[j].push_back(i);
		rs[i] = -1e18;
	}
	for (int i = 1; i <= n; i ++) {
		for (int siz = 1; siz <= n; siz ++) {
			int Mx = -1e18;
			for (int l = 1; l + siz - 1 <= n; l ++) {
				if (!(l <= i && l + siz - 1 >= i)) continue;
				int r = l + siz - 1;
				int N = s[r] - s[l - 1];
				Mx = max(Mx, N);
			}
			for (int Que : qu[siz]) {
				rs[Que] = max(rs[Que], Mx);
			}
		}
		for (int j = 1; j <= Q; j ++) {
			unsigned long long tmp = rs[j];
			tmp = tmp * i;
			ans[j] = ans[j] ^ tmp;
			rs[j] = -1e18;
		}
	}
	for (int i = 1; i <= Q; i ++) {
		cout << ans[i] << '\n';
	} return 0;
}
