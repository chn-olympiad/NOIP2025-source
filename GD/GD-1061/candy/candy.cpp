#include <bits/stdc++.h>

using namespace std;
using LL = long long;
using cint = const int;
using uint = unsigned int;
using cLL = const long long;

#define N 100005
#define base 137
#define mod 998244353
#define inf 1000000007

const double eps = 1e-9;
const double PI = acos(-1.0);

LL x[N], y[N];
int idx1[N], idx2[N];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n;
	LL m;
	cin >> n >> m;
	map<LL, int> mp;
	for (int i = 1; i <= n; ++i) {
		cin >> x[i] >> y[i];
		idx1[i] = idx2[i] = i;
		++mp[x[i]];
	}
	sort(idx1 + 1, idx1 + n + 1, [](cint a, cint b) {
		return x[a] + y[a] < x[b] + y[b] || (x[a] + y[a] == x[b] + y[b] && x[a] > x[b]);
	});
	sort(idx2 + 1, idx2 + n + 1, [](cint a, cint b) {
		return x[a] < x[b];
	});
	LL ans = m / (x[idx1[1]] + y[idx1[1]]) * 2ll;
	for (int i = 1, t = 0; i <= n; ++i) {
		if (idx2[i] == idx1[1]) {
			t = 1;
			continue;
		}
		m -= x[idx2[i]];
		if (m < 0)
			break;
		if (--mp[x[idx2[i]]] == 0)
			mp.erase(x[idx2[i]]);
		++mp[y[idx2[i]]];
		LL tmp = i - t + m / (x[idx1[1]] + y[idx1[1]]) * 2ll;
		LL A = mp.begin()->first;
		LL rest = m % (x[idx1[1]] + y[idx1[1]]);
		if (rest >= A) rest -= A, ++tmp;
		ans = max(ans, tmp);
	}
	cout << ans;
	return 0;
}
