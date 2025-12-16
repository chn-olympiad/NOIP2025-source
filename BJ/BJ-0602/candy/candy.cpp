#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,m,a[100010];
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cin >> n >> m; int ans = 0,mi = 0x3f3f3f3f3f3f3f3f;
	for(int i = 1; i <= n; i++) {
		int s; cin >> a[i] >> s; s += a[i];
		mi = min(mi,s);
	} 
	sort(a+1,a+1+n);
	for(int i = 1; i <= n; i++) {
		if(m < a[i]) break;
		m -= a[i]; ans = max(ans,i+2*(m/mi));
	} cout << ans;
	return 0;
}