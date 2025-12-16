#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 100010
int x[N], y[N];
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, m;
	scanf("%lld%lld", &n, &m);
	int mn = 1e18;
	for(int i = 1; i <= n; i++) {
		scanf("%lld%lld", &x[i], &y[i]);
		mn = min(mn, x[i] + y[i]);
	}
	int cnt = m / mn * 2ll;
	m %= mn;
	sort(x + 1, x + n + 1);
	int i;
	for(i = 1; i <= n; i++) {
		if(x[i] <= m) {
			cnt++;
			m -= x[i];
		}
		else break;
	}
	for(; i <= n; ) {
		int tot = 0, ccnt = 0;
		while(i <= n && tot + x[i] <= m + mn) {
			tot += x[i];
			ccnt++;
			i++;
		}
		if(ccnt > 2) {
			cnt += ccnt - 2;
			m = m + mn - tot;
		}
		else if(ccnt == 2 && tot <= mn) {
			m = m + mn - tot;
		}
		else if(ccnt == 0) break;
	}
	printf("%lld", cnt);
}
