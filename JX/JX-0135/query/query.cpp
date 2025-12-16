// Where all miracles begin
#include <bits/extc++.h>
using namespace std;

using i64 = unsigned long long;
#define sr cin
#define sw cout
#define endl '\n'

int a[50010];
__int128_t b[50010];

int main() {
	ios::sync_with_stdio(false);
	freopen("query.in","r", stdin);
	freopen("query.out","w", stdout);
	int n;
	sr >> n;
	for (int i = 1; i <= n; i++) {
		sr >> a[i];
	}
	int q;
	sr >> q;
	while (q--) {
		int l, r;
		sr >> l >> r;
		i64 ans = 0;
		for (int i = 1; i <= n; i++) {
			b[i] = LONG_LONG_MIN;
		}
		for (int le = l; le <= r; le++) {
			for (int i = 1; i + le - 1 <= n; i++) {
				__int128_t temp = 0;
				for (int j = i; j <= i + le - 1; j++) {
					temp += a[j];
				}
				for (int j = i; j <= i + le - 1; j++) {
					b[j] = max(b[j], temp);
				}
			}
		}
		for (int i = 1; i <= n; i++) {
			// sw << (int)b[i] << " ";
			ans ^= ((i64)i) * ((i64)b[i]);
		}
		// sw << endl;
		sw << ans << endl;
	}
	sw.flush();
	return 0;
}