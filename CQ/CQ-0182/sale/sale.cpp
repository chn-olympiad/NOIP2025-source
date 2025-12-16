#include <bits/stdc++.h>

#define rep(i, l, r) for (int i = l; i <= r; i++)
#define per(i, l, r) for (int i = r; i >= l; i--)

using namespace std;

const int N = 5005, mod = 998244353;

pair<int, int> a[N];

int n, m;

int main() {
//	freopen("sale.in", "r", stdin);
//	freopen("sale.out", "w", stdout);
//	freopen("sale.ans", "w", stdout);

//	ios::sync_with_stdio(false);
//	cin.tie(0);

	int c, T;
	cin >> c >> T;
	
	while (T--) {
		cin >> n >> m;

		rep (i, 1, n) {
			cin >> a[i].first;
			a[i].second = i;
		}
	}

    return 0;
}