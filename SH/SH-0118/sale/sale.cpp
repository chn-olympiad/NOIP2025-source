#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i, a, b) for(ll i=a;i<=b;i++)
#define rrep(i, a, b) for(ll i=a;i>=b;i--)
const ll MOD=998244353, N=5009; 
ll c, t, n, m;
ll x[N];
ll jc[N], njc[N];
ll power(ll u, ll t){
	ll res=1;
	while(t){
		if(t&1)(res*=u)%=MOD;
		(u*=u)%=MOD;
		t>>=1;
	}
	return res;
}
ll C(ll a, ll b){
	if(a<0||b<0||a<b)return 0;
	return jc[a]*njc[b]%MOD*njc[a-b]%MOD;
} 
ll p2[N]; 
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		jc[0]=1;
		rep(i,1, n)jc[i]=jc[i-1]*i%MOD;
		njc[n]=power(jc[n], MOD-2);
		rrep(i, n-1, 0)njc[i]=njc[i+1]*(i+1)%MOD;
		p2[0]=1;
		rep(i, 1, n){
			cin >> x[i];
			p2[i]=p2[i-1]*2%MOD;
		}	
		sort(x+1, x+n+1);
		ll ans=0;
		rep(c, 2, n){
			ll j=0;
			rrep(i, c-1, 1)if(2*x[i]>x[c]){
				ll sump2=0; 
				while(x[j+1]+x[i]<x[c])j++;
				sump2=p2[j]-1;
				ans+=sump2*C(n-i-1, m-n+c-2)%MOD;
				if(x[i]<x[c]){ 
					ans+=C(n-i-1, c-2+m-n);
					
				}
				ans%=MOD;
			}
		}
		ans%=MOD;
		cout << (power(2, n)-ans+MOD+MOD)%MOD << '\n';
	}
	return 0;
}
