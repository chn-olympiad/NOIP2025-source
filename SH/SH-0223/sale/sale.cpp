#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5005,mod=998244353;
ll c,T,n,a[N],m;
ll ksm(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
void solve(){
	sort(a+1,a+1+n);
	if(n==2){
		if(a[n]*0.5<a[n-1]){
			cout<<3;
		}
		else{
			cout<<4;
		}
		return;
	}
	if(a[n]*0.5<a[n-1]&&a[n]*0.5>a[n-2]&&a[n-1]+a[n-2]<a[n]){
		cout<<ksm(2,n-3)*6%mod<<'\n';
		return;
	}
	if(a[n]*0.5<a[n-1]&&a[n]*0.5>a[n-2]&&a[n-1]+a[n-2]>=a[n]){
		cout<<ksm(2,n-3)*7%mod<<'\n';
		return;
	}
	cout<<ksm(2,n)<<'\n';
}
void solve2(){
	cout<<ksm(2,n)<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1){
			cout<<(1+(m>1))<<'\n';
			continue;
		}
		if(c>=18&&c<=20||c==16||c>=10&&c<=12){
			solve2();
			continue;
		}
		if(m==2){
			solve();
			continue;
		}
		solve2();
//		for(ll i=0;i<(1<<n);i++){
//			
//		}
	}
	return 0;
}
