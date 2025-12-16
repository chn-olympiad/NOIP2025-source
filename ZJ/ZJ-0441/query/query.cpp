#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
const int maxn=2e5+5;
const int maxm=2e3+5;
const ll mod=998244353;
ll n,a[maxn],f[maxn][20],Log[maxn];
void init() {
	for(int i=1;i<=n;i++){
		f[i][0]=a[i];
	}
	for(int i=2;i<=maxn;i++) {
		Log[i]=Log[i/2]+1;
	}
	for(int i=1;i<=n;i++) {
		
	}
}
void solve() {
	cin >> n ;
	for(int i=1;i<=n;i++) {
		cin >> a[i];
	}
	ll q;
	cin >> q;
	init();
	while(q--) {
		ll l,r;
		cin >> l >> r;
		if(l==r) {
			cout << 0 << "\n";
		}
	}
} 
int main() {
	ios::sync_with_stdio(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	cin >> c >> T;
//	while(T--) {
//	cout << -1%mod << '\n';
		solve();
//	}
	
}
