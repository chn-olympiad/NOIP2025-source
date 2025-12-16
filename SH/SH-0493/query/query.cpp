#include <bits/stdc++.h>
#ifdef LOCAL
#define debug(x) x
#else
#define debug(x)
#endif


using namespace std;
using ll = long long;
int n, q;
int a[300010];
int Log2[300010];
ll sum[300010], rangeRes[300010];
ll sttable[20][300010];
ll anss[300010];

void initST() {
	for (int k=1;k<20;k++) {
		for (int i=1;i<=n-(1<<k)+1;i++)
			sttable[k][i] = max(sttable[k-1][i], sttable[k-1][i + (1<<(k-1))]);
	}
}

ll RMQ(int L, int R) {
	return max(sttable[Log2[R-L+1]][L], sttable[Log2[R-L+1]][R - (1<<Log2[R-L+1]) + 1]);
}

void solve() {
	scanf("%d", &n);
	for (int i=1;i<=n;i++) scanf("%d", &a[i]);
	scanf("%d", &q);
	for (int i=1;i<=n;i++) sum[i] = sum[i-1] + a[i];
	for (int Que=1;Que<=q;Que++) {
		int L, R;
		scanf("%d%d", &L, &R);
		unsigned long long ans = 0;
		for (int i=1;i<=n;i++) anss[i] = -(1ll<<60);
		for (int len = L; len <= R; len ++) {
			for (int i=1;i<=n-len+1;i++) {
				rangeRes[i] = sum[i+len-1] - sum[i-1];
				sttable[0][i] = rangeRes[i];
			}
			
			initST();
			
			for (int i=1;i<=n;i++) {
				anss[i] = max(anss[i], RMQ(max(1, i-len+1), min(i, n-len+1)));
			}
		}
		for (int i=1;i<=n;i++) {
			// debug(cerr<<anss[i]<<" ");
			ans ^= (i * (unsigned long long)(anss[i]));
		}
		// debug(cerr<<endl);
		printf("%llu\n", ans);
	}
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int T = 1;
	// scanf("%d", &T);
	for (int i=0;i<=18;i++) {
		Log2[1<<i] = i;
	}
	for (int i=2;i<=300000;i++) {
		if (!Log2[i]) Log2[i] = Log2[i-1];
	}
	while (T--) solve();
	return 0;
}
