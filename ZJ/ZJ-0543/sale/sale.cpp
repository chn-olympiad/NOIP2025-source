#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MAXN = 5010;
const int MOD = 998244353;
int c,t,n,m,ans,a[MAXN];

int fastpow(int x,int y) {
	int res = 1;
	while (y) {
		if (y & 1) res = res * x % MOD;
		x = x * x % MOD;
		y >>= 1;
	}
	return res;
}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while (t--) {
		cin>>n>>m;
		for (int i = 1;i <= n;i++) cin>>a[i];
		sort(a + 1,a + n + 1);
		int cnt = 0;
		for (int i = 1;i < n;i++) {
			if (a[i] * 2 > a[n]) cnt += 1;
		}
		ans = (n * (n - 1) / 2 + fastpow(2,n - cnt - 1) + 1) % MOD;
		cout<<ans<<endl;
	}
	return 0;
}
