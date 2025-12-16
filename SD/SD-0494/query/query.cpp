#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e6 + 7;
const int mod = 1 << 64;
int a[N], sum[N];
int qpow(int a, int b) {
	int res = 1;
	while(b) {
		if(b % 2 == 1) res = res * a;
		a = a * a;
		b >>= 1; 
	}
	return res;
}
signed main() {
	int p = qpow(2, 63);
	freopen("query.in", "r", stdin);
	freopen("query.out", "r", stdin);
	int n;
	cin >> n;
	for(int i = 1; i <= n; i ++) cin >> a[i];
	int q;
	cin >> q;
	for(int i = 1; i <= n; i ++) {
		sum[i] = sum[i - 1] + a[i];
	}
	while(q --) {
		int lst = 0;
		int L, R;
		cin >> L >> R;
		for(int i = 1; i <= n; i ++) {
//			int ans = 0;
			int ans = -0x3f3f3f3f;
			for(int l = 1; l <= i; l ++) {
				for(int r = i; r <= n; r ++) {
					if(r - l + 1 >= L && r - l + 1 <= R) {
						ans = max(ans, sum[r] - sum[l - 1]);
					}
				}
			}
			if(ans < 0) {
				lst = lst ^ (i * ans + p * 2ll);
			}
			else lst = lst ^ (i * ans);
//			lst = lst ^ (((i * ans) + mod) % mod);
		}
		cout << lst << endl;
	}
}
