#include <bits/stdc++.h>
// DO NOT USE #dill in the final code
// DO NOT WRITE any useless comments, such as travel note before having no points to get
// YOU ONLY HAVE THE VERY LAST CHANCE.
#define rep(x, y, z) for(int x = (int)(y);x <= (int)(z);x++)
#define per(x, y, z) for(int x = (int)(y);x >= (int)(z);x--)
#define pii pair<int, int>
#define fi first
#define se second
typedef long long ll;
using namespace std;
const int N = 1e5 + 5, inf = 0x3f3f3f3f, mod = 998244353;
void gmin(ll &x, ll y){
	if(x > y) x = y;
}
void gmax(ll &x, ll y){
	if(x < y) x = y;
}
int n;
ll m, ans = 0;
pii a[N];
void solve(){
	scanf("%d%lld", &n, &m);
	ll mn = inf;
	rep(i, 1, n) scanf("%d%d", &a[i].fi, &a[i].se), gmin(mn, a[i].fi + a[i].se);
	sort(a + 1, a + n + 1);
	ll sum = 0;
	rep(i, 0, n){
		sum += a[i].fi;
		if(sum > m) break;
		gmax(ans, i + (m - sum) / mn * 2);
	}
	printf("%lld\n", ans);
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int T = 1;
//	scanf("%d", &T);
	while(T--) solve();
	return 0;
}
