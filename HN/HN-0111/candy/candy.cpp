#include<bits/stdc++.h>
#define FILE(x) freopen(#x".in","r",stdin), freopen(#x".out","w",stdout)
#define emp emplace_back
using namespace std;
using ll=long long;
const int kn = 2e5 + 25;
const ll inf = 0x3f3f3f3f3f3f3f3f;
int n;
ll m, ans = 0, a[kn], b[kn];

signed main(){
	FILE(candy);
	cin.tie(0)->ios::sync_with_stdio(false);
	cin >> n >> m;
	ll mn = inf, sum = 0;
	for(int i=1; i<=n; ++i){
		cin >> a[i] >> b[i];
		mn = min(mn, a[i] + b[i]);
	}
	sort(a + 1, a + n + 1);
	for(int i=0; i<=n; ++i){
		sum += a[i];
		if(sum > m) break;
		ans = max(ans, ((m - sum) / mn * 2) + i);
	}
	printf("%lld\n", ans);
	return 0;
}
