#include <bits/stdc++.h>
using namespace std;
const int maxn = 5e4 + 1;
typedef unsigned long long ull;
typedef long long ll;
ll a[maxn], qzh[maxn];
int main(){
	freopen("query.in", "r", stdin); freopen("query.out", "w", stdout);
	int n, q; scanf("%d", &n);
	for(int i = 1; i <= n; i++){
		scanf("%lld", &a[i]);
		qzh[i] = qzh[i - 1] + a[i];
	}scanf("%d", &q);
	for(int t = 1, L, R; t <= q; t++){
		ull ans = 0;
		scanf("%d%d", &L, &R);
		for(int i = 1; i <= n; i++){
			ll tmp = -(1ll<<60);
			for(int l = 1; l <= i; l++)
				for(int r = max(L + l - 1, i); r <= min(R + l - 1, n); r++)
					tmp = max(tmp, qzh[r] - qzh[l - 1]);
			ans ^= (ull)tmp * i;
		}cout << ans << '\n';
	}
	return 0;
}
