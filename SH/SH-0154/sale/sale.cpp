#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
ll c,t,n,m,a[5009],ny[100019];
ll fp(ll x,ll k) {
	ll ret=1;
	while(k) {
		if(k&1) {
			ret=(ret*x)%mod;
		}
		x=(x*x)%mod;
		k/=2;
	}
	return ret;
}
ll C(ll x,ll y) {
	if(y>x||y<0) return 0;
	if(y==0||x==y) return 1;
	ll ret=1;
	for(int i=x; i>=x-y+1; i--) {
		ret=(ret*i)%mod;
	}
	for(int i=1; i<=y; i++) {
		ret=(ret*ny[i])%mod;
	}
	return ret;
}
bool cmp(ll &x,ll &y) {
	return x>y;
}
void solve() {
	bool f=true;
//	map<ll,int> mp;
	//init();
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>a[i];
		if(a[i]!=a[i-1]) f=false;
	}
	ll ans=fp(2,n);
	if(f) {
		cout<<ans<<"\n";
		return ;
	}
	sort(a+1,a+n+1,cmp);
//	for(int i=1; i<=n; i++) {
//		mp[a[i]]++;
//	}
//	a[0]=0x3f3f3f3f;
	int l=1,r=1;
	for(int i=1; i<=n; i++) {
//		if(a[i]!=a[i-1]) nowi=0;
//		else {
//			nowi++;
//		}
		while(l<=n&&a[l]>=(long long)a[i]*2) l++;
		for(int j=l; j<i; j++) { //a[i]<a[j]<2*a[i] make 1~i minus j use m-2 yuan
//			if(a[j]!=a[j-1]) nowj=0;
//			else {
//				nowj++;
//			}
			while(r<=n&&(long long)a[r]*2>a[j]) r++;
			long long tmp=m-2;
			tmp=tmp-(j-l);
			if(tmp<0) {
				continue;
			}
			if(l-1>tmp&&((l-1)*2+i-j-1)<tmp) {
				continue;
			}
			tmp=tmp-l+1;
			if(tmp<0) continue;
			if(l+i-j-2<0) continue;
			//cout<<l+i-j-2<<" "<<tmp<<" "<<n-r+1<<"\n";
			//cout<<(C(l+i-j-2,tmp))<<" "<<fp(2,n-r+1)<<"\n";
			ans=(ans-(C(l+i-j-2,tmp))%mod*fp(2,n-r+1)+mod*mod)%mod;
			//cout<<tmp<<"\n";
			//cout<<l<<" "<<j<<" "<<i<<" "<<r<<" "<<ans<<"\n";
		}
	}
	cout<<ans<<"\n";
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ny[1]=1;
	for(int i=2; i<=100010; i++) {
		ny[i]=(-ny[mod%i]*(mod/i)+mod)%mod;
		//cout<<ny[i]<<"\n";
	}
	for(int i=2; i<=100010; i++) {
		if(ny[i]<0) ny[i]=ny[i]+mod;
		//cout<<ny[i]<<"\n";
	}
	cin>>c>>t;
	while(t--) {
		solve();
	}
	return 0;
}

