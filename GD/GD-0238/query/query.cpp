#include <iostream>
#include <deque>
#include <vector>
#include <algorithm>
#define int long long
const int N = 100005, M = 1000005;
using namespace std;

int n, q;
int a[N], v[N], pre[N], k[N];

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	pre[0] = 0;
	for (int i = 1; i <= n; i++)
		cin >> a[i], pre[i] = a[i] + pre[i - 1];
	cin >> q;
	while (q--) {
		int L, R;
		cin >> L >> R;
		for (int i = 1; i <= n - L + 1; i++)
			v[i] = pre[i + L - 1] - pre[i - 1];
		deque<int> q;
		unsigned int ans = 0;
		for (int i = 1; i <= n; i++) {
			if (i <= n - L + 1) {
				while (!q.empty() && v[q.back()] < v[i])
					q.pop_back();
				q.push_back(i);
			}
			if (!q.empty() && i - L + 1 > q.front())
				q.pop_front();
			k[i] = v[q.front()];
			ans ^= (unsigned int)i * (unsigned int)k[i];
		}
		cout << ans << endl;
	}
	return 0;
}
