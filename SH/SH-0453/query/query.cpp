#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int N = (int)5e4 + 11;
int n, q;
ll a[N], s[N], mi[N];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
		scanf("%lld", &a[i]);
	for (int i = 1; i <= n; i++)
		s[i] = s[i - 1] + a[i];
	scanf("%d", &q);
	while (q--) {
		int l, r;
		scanf("%d%d", &l, &r);
		printf("%lld\n", s[r] - s[l - 1]);
	}
	return 0;
}
