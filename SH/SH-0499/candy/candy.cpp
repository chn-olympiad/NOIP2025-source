#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 1e5 + 9;
const ll INF = 1e16 + 9;
#define re(i, n) for(ll (i) = 1; (i) <= (n); i++)
#define rr(i, l, r) for(ll (i) = l; (i) <= r; (i)++)
#define pb push_back
ll n, m, x[N], y[N], minn;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin>>n>>m;
	re(i, n) cin>>x[i]>>y[i];
	minn = INF;
	re(i, n) minn = min(minn, x[i] + y[i]);
	sort(x + 1, x + n + 1);
	ll ans = (m / minn) * 2, sum = 0;
	re(i, n) {
		sum += x[i];
		if(m < sum) break;
		ll tot = i + ((m - sum) / minn) * 2;
		ans = max(ans, tot);
	}
	cout<<ans<<endl;
	return 0;
}

