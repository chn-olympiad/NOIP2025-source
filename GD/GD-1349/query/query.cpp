#include <bits/extc++.h>
#define endl '\n'
typedef long long ll;
#define int ll
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;

void Main()
{
	int n, q;
	cin >> n;
	vector<int> a(n + 1), sum(n + 1), res(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	while (q--) {
		int L, R;
		cin >> L >> R;
		fill(res.begin() + 1, res.end(), -0x3f3f3f3f3f3f3f3f);
		for (int l = 1; l <= n; ++l) {
			for (int r = l + L - 1; r - l + 1 <= R; ++r) {
				if (r > n) {
					break;
				}
				for (int i = l; i <= r; ++i) {
					res[i] = max(res[i], sum[r] - sum[l - 1]);
				}
			}
		}
		unsigned long long o = 0;
		for (unsigned long long i = 1; i <= static_cast<unsigned long long>(n); ++i) {
			o ^= static_cast<unsigned long long>(res[i]) * i;
		}
		cout << o << endl;
	}
}

// #define NOIP_MULTI_TEST_CASES

signed main()
{
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int t = 1;
#ifdef NOIP_MULTI_TEST_CASES
	cin >> t;
#endif
	while (t--)
	{
		Main();
	}
	return cout << flush, fflush(stdout), 0;
}
