#include <bits/stdc++.h>
using namespace std;
const int N = 8e4 + 7;
int f[N], d[N];
long long v[N];
int son[N];
inline void add (int x, int k, int dx) {
	v[x] += k * (dx - d[x]);
	if (f[x] == x) return;
	add (f[x], k, dx);
	return;
}
inline void add2 (int x, int k) {
	v[x] += k;
	if (f[x] == x) return;
	add2 (f[x], k);
	return;
}
int main () {
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	ios::sync_with_stdio (false);
	cin.tie (0);
	cout.tie (0);
	int T;
	cin >> T;
	while (T -- ) {
		int n, m, mxd = 0;
		cin >> n >> m;
		for (int i = 0; i <= n; i ++ ) {
			f[i] = i;
			v[i] = 1;
			d[i] = 0;
			son[i] = 1;
		}
		for (int i = 2; i <= n; i ++ ) {
			cin >> f[i];
			son[f[i]] ++ ;
			d[i] = d[f[i]] + 1;
			if (d[i] > mxd) {
				mxd ++ ;
				add (f[i], 1, d[i]);
				add2 (f[i], 1);
			}
			else if (v[i] < d[i] * son[i]) add (f[i], son[i], d[i]), v[i] = 0;
			else add2 (f[i], v[i]);
		}
		cout << v[1] << endl;
	}
	return 0;
}

/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3


*/
