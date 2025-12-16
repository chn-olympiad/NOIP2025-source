#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>

using namespace std;

const int N = 3e4 + 100, Q = 1100;

typedef long long ll;
typedef unsigned long long ull;

int n, q;
ll a[N];
ull mxw[Q][N];
struct node {
	ll l, r;
}qry[Q];

int main () {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

	cin >> n;
	for (int i = 1; i <= n; i ++ ) cin >> a[i];
	cin >> q;
	for (int i = 1; i <= q; i ++ ) cin >> qry[i].l >> qry[i].r;

	for (int i = 1; i <= q; i ++ )
		for (int j = 1; j <= n; j ++ )
			mxw[i][j] = -0x3f3f3f3f3f3f3f3f;

	for (int i = 1; i <= n; i ++ ) {
		ull sum = 0;
		for (int j = i; j <= n; j ++ ) {
			sum += a[i];
			for (int u = i; u <= j; u ++ )
			for (int k = 1; k <= q; k ++ ) {
				if (j - i + 1 >= qry[k].l && j - i + 1 <= qry[k].r)
					mxw[k][u] = max(mxw[k][u], sum);
			}
		}
	}

	for (int i = 1; i <= q; i ++ ) {
		ull ans = 0;
		for (ull j = 1; j <= n; j ++ ) {
			ans ^= (mxw[i][j] * j);
		}
		cout << ans << '\n';
	}
	return 0;
}
