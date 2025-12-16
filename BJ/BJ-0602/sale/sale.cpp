#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
int n,m,a[5005],b[5005],pw[5005],C[5005][5005],dp[1005];
void solve() {
	cin >> n >> m; int ans = 0; bool hop = 1;
	for(int i = 1; i <= n; i++) cin >> a[i],hop &= (a[i]==a[1]);
	if(n > 10 && hop) {printf("%lld\n",pw[n]); return ;}
	for(int msk = 0; msk < (1<<n); msk++) {
		memset(dp,0,sizeof(dp));
		for(int i = 1; i <= n; i++) {
			b[i] = (msk>>(i-1)&1)?(a[i]*2+1):(a[i]*4);
			int c = 1+(msk>>(i-1)&1);
			for(int j = m; j >= 0; j--) {
				if(j >= (1+(msk>>(i-1)&1))) {
					dp[j] = max(dp[j-c]+a[i],dp[j]);
				}
			}
		}
		sort(b+1,b+1+n); int sum = 0,M = m;
		for(int i = n; i >= 1; i--) {
			if(M < 1+(b[i]&1)) continue;M -= 1+(b[i]&1); 
			sum += (b[i]&1)?(b[i]>>1):(b[i]>>2);
		}
		if(sum < dp[m]) ans++;
	}
	printf("%lld\n",(pw[n]+mod-ans)%mod);
}
signed main() {
	freopen("sale.in","r",stdin); freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	pw[0] = 1; for(int i = 0; i <= 5003; i++) {
		C[i][0] = 1; for(int j = 1; j <= i; j++) C[i][j] = (C[i-1][j-1]+C[i-1][j])%mod;
		if(i) pw[i] = pw[i-1]*2%mod;
	}
	int c,T; cin >> c >> T; while(T--) solve();
	return 0;
}
//a,c
//>= 2a: must buy, cost 1,2
//< 2a: cost 0,1
//can only buy > a
//must have 0-cost in (a+c,2*a)
//no 1 in (a,c)
/*
0 1
5 8
141984342 209310020 209310020 351294362 418620040
*/