#include<bits/stdc++.h>
using namespace std;
using ull = unsigned long long;
using ll = long long;
const int N = 5e4 + 5;
const ll inf = 1e17;
ll n, a[N], s[N], q, st[N][20], lg2[N];
ll f(int l, int r) {
	int k = lg2[r - l + 1];
	return max(st[l][k], st[r - (1 << k) + 1][k]);
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%lld", &n);
	for(int i = 1;i <= n;i++) {
		scanf("%lld", &a[i]); st[i][0] = st[i - 1][0] + a[i];
	}
	for(int j = 1;j < 20;j++) {
		for(int i = 1;i + (1 << j) - 1 <= n;i++) {
			st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
		}
	}
	for(int i = 2;i <= n;i++) lg2[i] = lg2[i / 2] + 1;
	scanf("%lld", &q);
	while(q--) {
		ll L, R; scanf("%lld%lld", &L, &R); ull ans = 0;
		for(int i = 1;i <= n;i++) {
			ll res = -inf;
			for(int l = 1;l <= i;l++) {
				int r1 = min(n, R + l - 1);
				int r2 = max(1ll * i, L + l - 1);
				if(r2 > r1) continue;
				res = max(res, f(r2, r1) - st[l - 1][0]);
			}
			ull tmp = res; tmp = tmp * i; ans ^= tmp;
		}
		printf("%llu\n", ans);
	}
	return 0;
}
/*
It's my long way to say you again
gufen:15
feile
lougu uid:1410192
*/