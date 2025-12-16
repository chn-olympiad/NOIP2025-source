#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const ll N = 5e4+9;

ll n, q;
ll a[N], sm[N];
ll x[N];//x[i]表示以i为起点，区间段长度为L~R的右端点的sum最大 
ll f[N][22]; 
ll lg[N];
ll psq(ll l, ll r){
	ll k = lg[r-l+1];
	return max(f[l][k], f[r-(1<<k)+1][k]);
}

void csh(){
	for(ll i=0; i<=n+1; i++)
		x[i] = -1e18;
}

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL); cout.tie(NULL);
	
	cin>>n;
	for(ll i=1; i<=n; i++) cin>>a[i];
	for(ll j=1; j<=n; j++) sm[j] = sm[j-1]+a[j];
	for(ll p=0; p<=20; p++)
		for(ll i=1; i<=n; i++) f[i][p] = -1e18;
	for(ll i=1; i<=n; i++) f[i][0] = sm[i];
	for(ll p=1; p<=20; p++)
		for(ll i=1; i<=n-(1<<p)+1; i++)
			f[i][p] = max(f[i][p-1], f[i+(1<<p-1)][p-1]);
	lg[1] = 0;
	for(ll i=2; i<=n; i++)
		lg[i] = lg[i/2]+1;
	
	cin>>q;
	for(ll Q=1; Q<=q; Q++){
		csh();
		ll L, R;
		cin>>L>>R;
		for(ll i=1; i<=n; i++)
			for(ll j=max(1LL, i-R+1); j<=i; j++){
				ll l = j+L-1, r = j+R-1;
				if(l>n) continue;
				l = max(i, l);
				r = min(r, n);
				x[i] = max(psq(l, r)-sm[j-1], x[i]);
//				cout<<"why"<<i<<' '<<j<<' '<<l<<' '<<r<<' '<<psq(l, r)<<endl;
			}
//		for(ll i=1; i<=n; i++) cout<<x[i]<<' ';
//		cout<<endl;
		ull res = 0;
		for(ll i=1; i<=n; i++){
			ull y=x[i]*i;
			res^=y;
		}
		cout<<res<<'\n';
	}
	
	return 0;
}
