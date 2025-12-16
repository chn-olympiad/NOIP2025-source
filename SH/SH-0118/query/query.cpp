#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i, a, b) for(ll i=a;i<=b;i++)
#define rrep(i, a, b) for(ll i=a;i>=b;i--)
const ll N=5e4+9;
ll n, a[N], q; 
ll s[N];
ll res[N];
struct poi{
	ll val, id;
}qu[N];
void solve(ll le){
	ll l=1, r=0;
	rep(i, 1, n){
		if(i+le-1<=n){
			ll val=s[i+le-1]-s[i-1];
			while(l<=r&&qu[r].val<val)r--;
			qu[++r]=(poi){val, i+le-1};
		} 
		while(l<=r&&qu[l].id<i)l++;
		res[i]=max(res[i], qu[l].val);
	}
}
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin >> n;
	rep(i, 1, n)cin >> a[i];
	rep(i, 1, n)s[i]=s[i-1]+a[i];
	cin >> q;
	__int128_t two64=1;
	rep(i, 1, 64)two64*=2;
	
	while(q--){
		ll L, R;cin >> L >> R;
		fill(res, res+n+5, -5e9);
		rep(le, L, R){
			solve(le);
		}
		unsigned long long ans=0;
		rep(i, 1, n){
//			cout << res[i] << endl;
			if(res[i]>=0LL)ans^=(i*res[i]); 
			else {ans^=((__int128_t)i*res[i]+two64);}
		} 
//		cout << endl;
		cout << ans << '\n';
	}
	return 0;
}
