#include <bits/stdc++.h>
#define INF 0x3f3f3f3f
#define INF_LL 0x3f3f3f3f3f3f3f3f
using namespace std;

using ll = long long;
using ull = unsigned long long;

const int N = 2e5 + 5;

int n;
ll m;

ll a[N], b[N];

ll s1[N], s2[N];

stack<pair<ll, ll>> stk;

int main() {
	assert(freopen("candy.in", "r", stdin));
	assert(freopen("candy.out", "w", stdout));

	cin.tie(0), cout.tie(0);
	ios::sync_with_stdio(0);

	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i] >> b[i];
		s1[i] = a[i];
		s2[i] = a[i] + b[i];
	}
	sort(s1 + 1, s1 + n + 1);
	sort(s2 + 1, s2 + n + 1);
	ll res = 0, cur = 0;
	for (int i = 1; i <= n; ++i) {
		if (s2[i] > m) {
			break;
		}
		stk.push(make_pair(s2[i], m / s2[i]));
		cur += m / s2[i] * 2;
		m %= s2[i];
	}
	res = cur;
	for (int i = 1; i <= n; ++i) {
		while (!stk.empty() && m < s1[i] && cur > res - n) {
			pair<ll, ll> tmp = stk.top(); stk.pop();
			m += tmp.first;
			cur -= 2;
			if (tmp.second > 1) {
				stk.push(make_pair(tmp.first, tmp.second - 1));
			}
		}
		if (m >= s1[i]) {
			m -= s1[i];
			++cur;
			res = max(res, cur);
		}
		else {
			break;
		}
	}

	cout << res << '\n';

	return 0;
}