#include <bits/stdc++.h>
#define int long long
using namespace std;
const int Max = 5e4+9;
const int mod = 2e64;
int n,a[Max],sum[Max],q;
int L,R,ans = 0;
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> n;
	for(int i = 1;i <= n;i++) {
		cin >> a[i];
		sum[i] = sum[i-1] + a[i];
	}
	cin >> q;
	while(q--) {
		ans = 0;
		cin >> L >> R;
		for(int i = 1;i <= n;i++) {
			int k = INT_MIN;
			for(int l = 1;l <= n;l++) {
				for(int r = l;r <= n;r++) {
					if(L <= r-l+1 && r-l+1 <= R) {
						if(l <= i && i <= r) { 
							k = max(k,sum[r]-sum[l-1]);
						}
					}
				}
			}
			k *= i;
			ans = ans ^ (k % mod);
		}
		cout << ans << "\n";
		
	}
	return 0;
}
