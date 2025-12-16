#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 7;
struct candys {
	long long u[3], ct = 0;
} a[N];
bool cmp (candys x, candys y) {
	return x.u[x.ct % 2] < y.u[y.ct % 2];
}
long long mn, mp[N];
int main () {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	ios::sync_with_stdio (false);
	cin.tie (0);
	cout.tie (0);
	long long n, m;
	cin >> n >> m;
	mn = 2e10 + 8;
	memset (mp, -1, sizeof (mp));
	for (int i = 0; i < n; i ++ ) {
		cin >> a[i].u[0] >> a[i].u[1];
		if (a[i].u[0] + a[i].u[1] < mn) {
			mn = a[i].u[0] + a[i].u[1];
		}
	}
	
	long long cnt = 0;
	for (int i = 0; i < n; i ++ ) {
		if (a[i].u[a[i].ct % 2] * 2 <= mn && m >= a[i].u[a[i].ct % 2]) {
			m -= a[i].u[a[i].ct % 2];
			cnt ++ ;
			a[i].ct ++ ;
		}
	}
	sort (a, a + n, cmp);
	cnt += (long long) (m / mn) * 2;
	m -= (long long) (m / mn) * mn;
	for (int i = 0; i < n; i ++ ) {
		if (m >= a[i].u[a[i].ct % 2]) {
			m -= a[i].u[a[i].ct % 2];
			a[i].ct ++;
			cnt ++ ;
		}
	}
	cout << cnt;
	return 0;
}

/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

*/
