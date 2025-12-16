#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 5009
#define mod 998244353
ll qp(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod,b>>=1;
	}
	return ans;
}
ll inv(ll a){
	return qp(a,mod-2);
}
ll c,T,n,m,a[N],p2[N]={1},f[N]={1},finv[N],ans,w[N],s[N],z[N];
ll C(ll u,ll v){
	if(u<v)return 0;
	return f[u]*finv[v]%mod*finv[u-v]%mod;
} 
void solve1(){
	ans=p2[n];
	if(2*a[2]<=a[1])return;
	for(ll i=2;i<=n;i++){
		if(2*a[i]<=a[1])break;
		ll u=0;
		for(ll j=i+1;j<=n;j++)
			if(a[i]+a[j]<a[1]){
				u=n-j+1;
				break;
			}
		ans=(ans-p2[u]+mod)%mod;
	}
}
void solve2(){
	ans=p2[n];
}
void solve3(){
	ans=p2[n];
	if(a[n]==a[n-1])return;
	if(a[n]*2>a[n-1])ans--;
	ans=(ans+mod)%mod;
}
void solve(){
	ans=p2[n];
	for(ll i=1;i<=n;i++)
		if(m-i-1<0)w[i]=0;
		else w[i]=C(i-1,m-i-1);
	for(ll i=1;i<=n;i++)
		s[i]=s[i-1]+w[i];
	for(ll i=1;i<=n;i++){
		for(ll j=1;j<=n;j++)
			if(a[j]<2*a[i]){
				z[i]=j-1;
				break;
			}
	}
//		for(ll i=1;i<=n;i++)cout<<w[i]<<"\n"; 
	for(ll i=1;i<=n;i++){
		ll t=0,u;
		for(ll j=1;j<=n;j++)
			if(a[j]<=2*a[i]){
				t=j-1;
				break;
			}
		for(ll j=i;j<=n;j++){
			u=p2[n-j];
			if(j!=i){
				for(ll l=t+1;l<=n;l++)
					if(a[l]<=a[i]+a[j]){
						t=l-1;
						break;
					}
				ans=(ans-u*(s[t]-s[z[i]])%mod+mod)%mod;
			}
			else{
				ans=(ans-u*(s[i-1]-s[z[i]])%mod+mod)%mod;
			}
		}
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin>>c>>T;
	for(ll i=1;i<=5000;i++)p2[i]=p2[i-1]*2%mod,f[i]=f[i-1]*i%mod;
	finv[5000]=inv(f[5000]);
	for(ll i=4999;i>=0;i--)finv[i]=finv[i+1]*(i+1)%mod;
	while(T--){
		cin>>n>>m;ans=0;
		for(ll i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+1+n),reverse(a+1,a+1+n);
		if(m==2)solve1();
		else if(m==2*n-1)solve2();
		else if(m==2*n-2)solve3();
		else if(a[1]==a[n])solve2();
		else solve();
		cout<<ans<<"\n"; 
	}
	return 0;
} 
