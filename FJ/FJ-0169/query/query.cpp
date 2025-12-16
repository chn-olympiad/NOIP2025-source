#include <bits/stdc++.h>
#define ull unsigned long long
using namespace std;

const int N = 5e4 + 5;

int n, q;
int a[N];
long long s[N], mx[N];
ull ans;

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin >> n;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	for (int i = 1; i <= n; ++i) s[i] = s[i - 1] + a[i];
	cin >> q;
	for (int i = 1; i <= q; ++i) {
		int x, y;
		cin >> x >> y;
		ans = 0;
		for (int i = 1; i <= n; ++i)
			mx[i] = -1e18;
		for (int i = 1; i + x - 1 <= n; ++i) {
			for (int j = i + x - 1; j <= n; ++j) {
				if (j - i + 1 > y) break;
				long long t = s[j] - s[i - 1];
				for (int k = i; k <= j; ++k)
					mx[k] = max(mx[k], t);
			}
		}
		for (int i = 1; i <= n; ++i)
			ans = (ans ^ (i * mx[i]));
		cout << ans << '\n';
	}
	
	return 0;
}
