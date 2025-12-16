#include <bits/stdc++.h>
using namespace std;

constexpr int N = 5e4+6, Q = 1024;
int a[N], ql[Q], qr[Q], n, q;
int logv[N];
// PAY ATTENTION TO MEMORY
long long sums[N][35], st[N][17][35];
long long result[N], results[N][35];
constexpr long long NEGINF = -3e17;

long long maxi(long long a, long long b) {
	return a > b ? a : b;
}

long long mini(long long a, long long b) {
	return a < b ? a : b;
}

constexpr bool HAS_SUB = true;

long long stquery(int l, int r, int ident) {
//	cerr << "stquery(" << l << "," << r << "," << ident << ")\n";
	if (l > r) return NEGINF;
	int len = r-l+1;
	int lev = logv[len];
	int les = 1<<lev;
//	cerr << l << "," << lev << "," << ident << ";" << (r-les+1) << "," << lev << "," << ident << endl;
//	cerr << "got " << len << "," << lev << "," << les << ", return " << st[l][lev][ident] << ";" << st[r-les+1][lev][ident] << endl;
	return maxi(st[l][lev][ident], st[r-les+1][lev][ident]);
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	bool subA = true, subB = true;
	
	cin>>n;
	for (int i = 2; i <= n; i++) logv[i] = logv[i>>1] + 1;
	for (int i = 1; i <= n; i++) {
		cin>>a[i];
		sums[i][0] = sums[i-1][0] + a[i];
	}
	cin>>q;
	for (int i = 1; i <= q; i++) {
		cin>>ql[i]>>qr[i];
		if (ql[i] != qr[i]) subA = false;
		if (qr[i] > 32) subB = false;
	}
	if (HAS_SUB && subB) {
		
//		cerr << "subB\n";
		
		for (int slen = 1; slen <= 32; slen++) {
			for (int i = 1; i <= n-slen+1; i++) {
				st[i][0][slen] = sums[i+slen-1][0] - sums[i-1][0];
			}
			for (int layer = 1; layer < 17; layer++) {
				for (int i = 1; i <= n; i++) {
					int nxt = i + (1 << (layer-1));
					if (nxt > n) {
						st[i][layer][slen] = st[i][layer-1][slen];
					} else {
						st[i][layer][slen] = maxi(st[i][layer-1][slen], st[nxt][layer-1][slen]);
					}
//					cerr << "st[" << i << "][" << layer << "][" << slen << "] = " << st[i][layer][slen] << endl;
				}
			}
		}
//		cerr << "Preprocess ended\n";
		for (int j = 1; j <= n; j++) {
			for (int k = 1; k <= 32; k++) {
				results[j][k] = stquery(int(maxi(1, j-k+1)), int(mini(j, n+1-k)), k);
//				cerr << "Sequence length " << k << " for " << j << " has " << results[j][k] << endl;
			}
		}
		for (int i = 1; i <= q; i++) {
			unsigned long long ans = 0;
			for (int j = 1; j <= n; j++) {
				result[j] = NEGINF;
				for (int k = ql[i]; k <= qr[i]; k++) result[j] = maxi(result[j], results[j][k]);
				unsigned long long stgt = result[j], sit = j;
				ans = ans ^ (sit * stgt);
			}
			
			cout<<ans<<'\n';
		}
	} else {
		// Real baoli
		for (int i = 1; i <= q; i++) {
			unsigned long long ans = 0;
			
			for (int j = 1; j <= n; j++) {
				result[j] = NEGINF;
				for (int clen = ql[i]; clen <= qr[i]; clen++) {
					int k = j - clen + 1;
					if (k < 1) k = 1;
					for (; k <= j && k + clen - 1 <= n; k++) {
						result[j] = maxi(result[j], sums[k+clen-1][0] - sums[k-1][0]);
//						cerr << "Sequence [" << k << "," << (k+clen-1) << "] for " << j << " has " << sums[k+clen-1][0] - sums[k-1][0] << endl;
					}
				}
				unsigned long long stgt = result[j], sit = j;
//				cerr << "Got result for " << j << ": " << result[j] << endl;
				ans = ans ^ (sit * stgt);
			}
			cout<<ans<<'\n';
//			cerr << "======================\n";
		}
	}
	cout<<flush;
	return 0;
}