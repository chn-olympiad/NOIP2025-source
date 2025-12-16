#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 4e5 + 5;
const ll inf = 0x3f3f3f3f;
int n, m, a[N];
ll sum[N], mx[N];
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for(int i = 1; i <= n; i++) scanf("%d", &a[i]);
	for(int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
	scanf("%d", &m);
	while(m--){
		memset(mx, -inf, sizeof mx);
		int l, r;
		cin >> l >> r;
		for(int len = l; len <= r; len++)
			for(int i = 1; i + len - 1 <= n; i++){
				int j = i + len - 1;
				ll s = sum[j] - sum[i - 1];
				for(int k = i; k <= j; k++)
					mx[k] = max(mx[k], s);
			}
		int ans = 0;
		for(int i = 1; i <= n; i++) ans ^= i * mx[i];
		if(ans < 0) printf("18446%lld\n", 744073709551616ll + ans);
		else printf("%lld\n", ans);
	}
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
 */
