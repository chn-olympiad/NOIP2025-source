#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 50010;
int n, q, h, t;
ll a[N];
priority_queue <pair <ll, int>> pq;
int main () {
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	scanf ("%d", &n);
	for (int i = 1; i <= n; i++) {
		scanf ("%lld", &a[i]);
		a[i] += a[i - 1];
	}
	scanf ("%d", &q);
	while (q --> 0) {
		int l, r;
		scanf ("%d%d", &l, &r);
		ull ans = 0;
		pq = priority_queue <pair <ll, int>> ();
		for (int i = 1; i <= n; i++) {
			while (!pq.empty () && pq.top ().second < i) {
				pq.pop ();
			}
			for (int j = i + l - 1; j <= min (n, i + r - 1); j++) {
				pq.push ({a[j] - a[i - 1], j});
			}
			ans ^= (ull) pq.top ().first * i;
		}
		printf ("%llu\n", ans);
	}
	fprintf (stderr, "%.0lfms\n", (double) clock () / CLOCKS_PER_SEC * 1000);
	return 0;
}