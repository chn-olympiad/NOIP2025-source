#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ri register int
#define rep(i,l,r) for(ri i=l;i<=r;i++)
#define per(i,r,l) for(ri i=r;i>=l;i--)
#define inl inline
const int N = 1e5 + 5;
#define mod 998244353
int op, t, n, m, a[N], f[N], w[N];
struct ss{
	int a, w;
	double x;
}b[N];
inl bool cmp(ss x,ss y){
	if(x.x != y.x) return x.x > y.x;
	return x.a > y.a;
}
inl int solve(){
	rep(i, 1, n) b[i] = {a[i], w[i], 1.0 * a[i] / w[i]};
	rep(i, 1, m) f[i] = 0;
	sort(b + 1, b + 1 + n, cmp);
	int ans = 0, tm = m;
	rep(i, 1, n){
		if(tm >= b[i].w){
			ans += b[i].a;
			tm -= b[i].w;
		}
	}
	rep(i, 1, n){
		per(j, m, b[i].w){
			f[j] = max(f[j], f[j - b[i].w] + b[i].a);
		}
	}
	if(ans < f[m]) return 0;
	return 1;
}
int ans;
inl void dfs(int id){
	if(id == n + 1){
		ans = (ans + solve()) % mod;
		return;
	}
	w[id] = 1;
	dfs(id + 1);
	w[id] = 2;
	dfs(id + 1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> op >> t;
	while(t --){
		ans = 0;
		cin >> n >> m;
		rep(i, 1, n) cin >> a[i];
		dfs(1);
		cout << ans << endl;
	}
	return 0;
}

