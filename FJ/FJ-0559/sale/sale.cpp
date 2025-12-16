// #include "NOIP2025/RP++.hpp"
// 暴力 20
// 祈求 CCF 的机子快一点
// 11:37 
#include <bits/stdc++.h>
using namespace std;
#define MOD 998244353
#define int long long
int n, m, a[(int)1e5 + 10], b[(int)1e5 + 10], dp[(int)1e5 + 10];
pair<int, int> rp[(int)1e5 + 10];
void Main() {
    scanf("%lld %lld", &n, &m);
    for (int i = 0; i < n; ++i) scanf("%lld", &a[i]);
    int ans = 0;
    for (int msk = 0; msk < (1 << n); ++msk) {
    	for (int i = 0; i < n; ++i)
    	    b[i] = (msk >> i & 1) + 1;
        for (int i = 0; i <= m; ++i) dp[i] = 0;
		for (int i = 0; i < n; ++i)
		    for (int j = m; j >= b[i];  --j)
		        dp[j] = max(dp[j], dp[j - b[i]] + a[i]);
		int real_ans = 0;
		for (int i = 0; i <= m; ++i) real_ans = max(real_ans, dp[i]);
		int R_ans = 0;
		for (int i = 0; i < n; ++i) rp[i] = {a[i], b[i]};
		sort(rp, rp + n, [](const pair<int, int> &r, const pair<int, int> &p) -> bool {
			const int vr = r.first * p.second, vp = p.first * r.second;
			return vr > vp || vr == vp && r.first > p.first; 
		});
		int M = m;
		for (int i = 0; i < n; ++i) {
			if (M >= rp[i].second) R_ans += rp[i].first, M -= rp[i].second; 
		}
		ans += real_ans == R_ans;
	}
	cout << ans << endl;
}
signed main() {
	freopen("sale.in", "r", stdin), freopen("sale.out", "w", stdout);
	int c, t; scanf("%lld %lld", &c, &t); while (t--) Main(); return 0;
}

