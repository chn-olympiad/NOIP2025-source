#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int MAXN = 5e4 + 5;
typedef long long ll;
const ll inf = ~0x3f3f3f3f3f3f3f3f;

int n, Q;
int a[MAXN] = {0};
ll s[MAXN] = {0};
int L[MAXN] = {0}, R[MAXN] = {0};


namespace SLV1 {
	const int N = 3005;
	
	ll res[N] = {0};
	int q[N] = {0};
	ll ans[N][N] = {{0}};
	
	void slv() {
		for (int len = 1; len <= n; len++) {
			for (int i = 1; i <= n; i++) {
				if (i + len - 1 > n) res[i] = inf;
				else res[i] += a[i + len - 1];
			}
			int l = 0, r = 0;
			for (int i = 1; i <= n; i++) {
				while (l < r && q[l] < i - len + 1) l++;
				while (l < r && res[q[r - 1]] < res[i]) r--;
				q[r++] = i;
				ans[i][len] = res[q[l]];
			//	cout << i << " len=" << len << " ans=" << ans[i][len] << endl;
			}
		}
		for (int i = 1; i <= Q; i++) {
			//scanf("%d%d", &L[i], &R[i]);
			ull sum = 0;
			for (int j = 1; j <= n; j++) {
				ll mx = inf;
				for (int k = L[i]; k <= R[i]; k++) mx = max(mx, ans[j][k]);
			//	cout << j << " mx=" << mx << endl;
				sum ^= (unsigned long long)mx * j; 
			}
			cout << sum << endl;
		}
	}
}

namespace SLV2 {
	const int N = MAXN;
	
	ll res[N] = {0};
	int q[N] = {0};
	ll ans[N] = {0};
	
	void calc(int len) {
		for (int i = 1; i <= n; i++) {
			if (i + len - 1 > n) res[i] = inf;
			else res[i] = s[i + len - 1] - s[i - 1];
		}
		int l = 0, r = 0;
		for (int i = 1; i <= n; i++) {
			while (l < r && q[l] < i - len + 1) l++;
			while (l < r && res[q[r - 1]] < res[i]) r--;
			q[r++] = i;
			ans[i] = res[q[l]];
		//	cout << i << " len=" << len << " ans=" << ans[i][len] << endl;
		}
	}
	
	void slv() {
		for (int i = 1; i <= Q; i++) {
			calc(L[i]);
			ull sum = 0;
			for (int j = 1; j <= n; j++) sum ^= (unsigned long long)ans[j] * j;
			cout << sum << endl;
		}	
	}
}

namespace SLV3 {
	const int N = MAXN;
	
	ll res[N] = {0};
	int q[N] = {0};
	ll ans[N][40] = {{0}};
	ll pre[40][40] = {{0}};
	ull sum[N] = {0};
	
	void slv() {
		for (int len = 1; len <= 32; len++) {
			for (int i = 1; i <= n; i++) {
				if (i + len - 1 > n) res[i] = inf;
				else res[i] += a[i + len - 1];
			}
			int l = 0, r = 0;
			for (int i = 1; i <= n; i++) {
				while (l < r && q[l] < i - len + 1) l++;
				while (l < r && res[q[r - 1]] < res[i]) r--;
				q[r++] = i;
				ans[i][len] = res[q[l]];
			//	cout << i << " len=" << len << " ans=" << ans[i][len] << endl;
			}
		}
		for (int i = 1; i <= n; i++) {
			for (int l = 1; l <= 32; l++) {
				pre[l][l] = ans[i][l];
				for (int r = l + 1; r <= 32; r++) pre[l][r] = max(pre[l][r - 1], ans[i][r]);
			}
			for (int j = 1; j <= Q; j++) sum[j] ^= (unsigned long long)pre[L[j]][R[j]] * i;
		}
		for (int i = 1; i <= Q; i++) cout << sum[i] << endl;
	}

}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) scanf("%d", &a[i]), s[i] = s[i - 1] + a[i];
	scanf("%d", &Q);
	bool flgA = true, flgB = true;
	for (int i = 1; i <= Q; i++) {
		scanf("%d%d", &L[i], &R[i]);
		flgA = flgA && L[i] == R[i];
		flgB = flgB && R[i] <= 32;
	}
	if (n <= 3000 && Q <= 50) SLV1::slv();
	else if (flgA) SLV2::slv();
	else if (flgB) SLV3::slv();
	return 0;
} 
