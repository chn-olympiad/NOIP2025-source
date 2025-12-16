#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 5;
ll x[N],y[N],m,minn = 1e18,a[N];
int n,k;
int main() {
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1;i <= n;i++) {
		cin >> x[i] >> y[i];
		minn = min(minn,x[i] + y[i]);
	}
	for(int i = 1;i <= n;i++) {
		if(x[i] > minn) continue;
		k++,a[k] = x[i];
	}
	sort(a + 1,a + k + 1);
	ll ans = (m / minn) * 2,res = 0;
	for(int i = 1;i <= k;i++) {
		res += a[i];
		ll sum = ((m - res) / minn) * 2 + i;
		ans = max(ans,sum);
	}
	cout << ans;
	return 0;
}
