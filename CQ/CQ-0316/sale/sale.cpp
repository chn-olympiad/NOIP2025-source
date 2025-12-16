#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll mod=998244353;
ll n,m;
ll a[5003];
ll qpow(ll x,ll y) {
	ll res=1;
	while(y) {
		if(y&1)
			res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
ll fac[5001];
ll inv[5001];
ll C(ll x,ll y) {
	if(y>x||x<0||y<0)
		return 0;
	return fac[x]*inv[y]%mod*inv[x-y]%mod;
}
ll power[5001];
void sol() {
	cin>>n>>m;
	for(int i=1; i<=n; i++)
		cin>>a[i];
	if(m==1) {
		cout<<power[n]<<'\n';
		return;
	}
	sort(a+1,a+1+n);
	a[n+1]=LONG_LONG_MAX;
	ll ans=0;
	for(int x=1; x<=n; x++) {
		ll it1=x,it2=x;
		ll itd=x;
		for(; a[itd+1]<=a[x]*2; itd++);
		for(int y=x+1; y<=itd||y==x+1; y++) {
			for(; a[it1+1]<=a[x]+a[y]; it1++);
			for(; a[it2+1]<2*a[y]; it2++);
			ll R1=it2-y;
			ll R3=it2-it1;
			ll R2=n-it2;
			if(m-2>=R2+R3)
				ans=ans+power[x-1]*C(R2+R1-R3,m-2-R2-R3)%mod;
			ans%=mod;
		}//y==itd
	}
	ll it=1,it2=1;
	for(int x=1; x<=n; x++) {
		for(; a[it+1]*2<=a[x]; it++);
		for(; a[it2+1]<a[x]*2ll; it2++);
		ans=ans+power[it-1]*C(n-x,m-2-(n-it2))%mod;
		ans%=mod;
	}
	it=1,it2=1;
	for(int x=1; x<=n; x++) {
		for(; a[it+1]*2<=a[x]; it++);
		for(; a[it2+1]<a[x]*2ll; it2++);
		for(int j=it2+1; j<=n; j++) {
			ans=ans+power[x-1]*C(n-j,m-3-(n-x))%mod;
			ans%=mod;
		}
	}
	it=1,it2=1;
	for(int x=1; x<=n; x++) {
		for(; a[it+1]*2<=a[x]; it++);
		for(; a[it2+1]<a[x]*2ll; it2++);
//		cout<<x<<' '<<it2;
		ans=ans+C(n-it2,m-1-(n-it2))%mod;
		ans%=mod;
	}
	it=1,it2=1;
	for(int x=1; x<=n; x++) {
		for(; a[it+1]*2<=a[x]; it++);
		for(; a[it2+1]<a[x]*2ll; it2++);
//		cout<<x<<' '<<it2;
		for(int j=0; j<=it2-x; j++) {
			ans=ans+C(it2-x,j)*C(n-it2,m-1-(n-it2)-j)%mod;
		}
		ans%=mod;
	}
	it=1,it2=1;
	for(int x=1; x<=n; x++) {
		for(; a[it+1]*2<=a[x]; it++);
		for(; a[it2+1]<a[x]*2ll; it2++);
		// ans=%mod;
		ans%=mod;
	}
	for(int j=0; j<=n; j++)
		if(j+n<m)
			ans=(ans+C(n,j))%mod;
	cout<<(ans%mod+mod)%mod<<'\n';
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	power[0]=1;
	for(int i=1; i<=5000; i++)
		power[i]=power[i-1]*2ll%mod;
	fac[0]=1;
	for(ll i=1; i<=5000; i++)
		fac[i]=fac[i-1]*i%mod;
	inv[5000]=qpow(fac[5000],mod-2);
	for(ll i=5000; i>=1; i--)
		inv[i-1]=inv[i]*i%mod;
//	cout<<C(5,3);
	ll c,t;
	cin>>c>>t;
	while(t--)
		sol();
	return 0;
}
/*\
0 1
2 2
1 3

1 2
3 1
*/


/*
C2
@_7thrc_cb_crp_
被 T2 创飞了。
要滚了。
结束了。
丢人现眼。

太可怜，也太可气。
我刚刚见到你。你是春天的花朵长在秋天里。
你说你其实已不在乎，你还说你愿意。
*/