#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i, a, b) for(ll i=a;i<=b;i++)
#define rrep(i, a, b) for(ll i=a;i>=b;i--)
const ll N=1e5+9;
ll n, m;
ll x[N], y[N];
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin >> n >> m;
	ll mis=2e9+9;
	rep(i, 1, n){
		cin >> x[i] >> y[i];
		mis=min(mis, x[i]+y[i]);
	}
	sort(x+1, x+n+1);
	ll res=(m/mis)*2;
	rep(i, 1, n){
		m-=x[i];
		res=max(res, (m/mis)*2+i);
	}
	cout << res << endl;
	return 0;
}
