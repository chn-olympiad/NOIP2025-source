#include<bits/stdc++.h>
using namespace std;
// #define int long long
using ll = long long;
constexpr int N = 1e5+10;
ll n,m;
ll x[N],y[N];
ll mi = 1e18;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	cin>>n>>m;
	for (int i=1;i<=n;i++) {
		cin>>x[i]>>y[i];
		mi = min(mi, x[i] + y[i]);
	}
	sort(x+1,x+n+1);
	ll ans = m / mi * 2;
	for (ll i=1,s=0;i<=n;i++) {
		s += x[i];
		ans = max(ans, i + (m-s) / mi * 2);
	}
	cout << ans;
	return 0;
}