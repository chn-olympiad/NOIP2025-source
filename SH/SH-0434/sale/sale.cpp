#include<bits/stdc++.h>
using namespace std;

#define int long long

const int MOD = 998244353, N = 5007;

int md(int k) {
	return (k % MOD + MOD) % MOD;
}

int qpow(int a, int b) {
	if(b == 0) return 1;
	else {
		int tmp = qpow(a, b/2);
		if(b & 1) return md(md(tmp * tmp) * a);
		else return md(tmp * tmp);
	}
} 

int c, T, n, m;
int w[N];
struct Inf {
	int a, i;
	bool operator< (Inf other) const {
		return this->a * w[other.i] > other.a * w[this->i];
	} 
} inf[N];
int dp[2*N];

int get1() {
	memset(dp, 0, sizeof(dp));
	for(int i=1; i<=n; i++) 
		for(int nw=m; nw>=w[inf[i].i]; nw--) 
			dp[nw] = max(dp[nw], dp[nw-w[inf[i].i]] + inf[i].a);
	int ans = 0;
	for(int nw=0; nw<=m; nw++) ans = max(ans, dp[nw]);
	return ans;
}

int get2() {
	sort(inf+1, inf+1+n);
	int nw = m, ans = 0;
	for(int i=1; i<=n; i++) 
		if(nw >= w[inf[i].i]) nw -= w[inf[i].i], ans += inf[i].a;
	return ans;
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> T;
	while(T--) {
		cin >> n >> m; 
		for(int i=1; i<=n; i++) cin >> inf[i].a, inf[i].i = i;
		if(c == 16 or c == 18) {
			cout << qpow(2, n) << endl;
			continue;
		}
		int ans = 0;
		for(int ptn=0; ptn<=(1<<n)-1; ptn++) {
			for(int i=0; i<=n-1; i++) w[i+1] = ((ptn >> i) & 1) + 1;
			int g1 = get1(), g2 = get2();
			ans += (g1 == g2);
			ans = md(ans); 
		} cout << ans << endl;
	}
	return 0;
}


