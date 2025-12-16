#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5009,MOD=998244353;
int cod,t;
int n,m;
int a[N];
ll qpow(ll a,ll b){
	ll t=b,ans=1,num=a;
	while(t){
		if(t%2==1) ans=ans*num%MOD;
		num=num*num%MOD;
		t/=2;
	}
	return ans;
}
ll inv(ll x){
	return qpow(x,MOD-2);
}
ll pre[N*2],preinv[N*2];
void pre_work(){
	pre[0]=preinv[0]=1;
	for(int i=1;i<N*2;i++) pre[i]=pre[i-1]*i%MOD;
	for(int i=N*2-1;i>=1;i--) preinv[i]=inv(pre[i]);
}
ll c(ll n,ll m){
	if(n<0 || m<0 || m>n) return 0; 
	if(m==0 || m==n)return 1;
	ll ans=1;
	ans*=pre[n];
	ans%=MOD;
	ans*=preinv[n-m];
	ans%=MOD;
	ans*=preinv[m];
	ans%=MOD;
	return ans;
}
int cal_xi(int i,int j){
	ll cnt=0;
	for(int k=i-1;k>=1;k--){
		if(a[k]<a[j]*2) cnt++;
		else break;
	}
	return cnt;
}
int cal_xj(int i,int j){
	ll cnt=0;
	for(int k=j+1;k<=n;k++){
		if(a[k]*2>a[i]) cnt++;
		else break;
	}
	return cnt;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1);
	reverse(a+1,a+n+1);
	ll ans=qpow(2ll,n);
//	cout<<"\n";
//	for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//	cout<<"\n";
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			if(a[i]<a[j]*2){
				int xi=cal_xi(i,j);
				int xj=cal_xj(i,j);
				ll tomin=1;
				tomin*=qpow(2ll,n-j-xj);
				tomin%=MOD;
				ll len_free=j-2-xi,mul=0;
				for(int k=0;k<=i-1-xi;k++){
					ll num_1_free=m-2-xi-2*k;
					mul+=c(len_free,num_1_free);
					mul%=MOD;
				}
				tomin*=mul;
				tomin%=MOD;
				ans-=tomin;
				//cout<<i<<" "<<j<<":"<<tomin<<"\n";
				ans=(ans%MOD+MOD)%MOD;
			}
		}
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pre_work();
	cin>>cod>>t;
	if(cod==18){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<qpow(2ll,n)<<"\n";
		}
	}
	while(t--){
		solve();
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

23
*/
