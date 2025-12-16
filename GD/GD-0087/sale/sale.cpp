#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e3+5,mod=998244353;
ll t,n,m,a[N],ann[N],fann[N],fi[N],p2[N],ans,c[N][N];
ll qp(ll x,ll y){
	ll ct=1;
	while(y){
		if(y&1)ct=ct*x%mod;
		x=x*x%mod,y>>=1;
	}
	return ct;
}
ll C(ll x,ll y){
	if(x<0||y<0||x<y)return 0;
	return ann[x]*fann[y]%mod*fann[x-y]%mod;
}
bool cmp(ll x,ll y){return x>y;}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ann[0]=p2[0]=1;
	for(ll i=1;i<N;i++)ann[i]=ann[i-1]*i%mod,p2[i]=p2[i-1]*2%mod;
	fann[N-1]=qp(ann[N-1],mod-2);
	for(ll i=N-1;i;i--)fann[i-1]=fann[i]*i%mod;
	cin>>t>>t;
	while(t--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+1+n,cmp);
		a[n+1]=ans=0,a[0]=1e10;
		for(ll i=1,la=0;i<=n+1;i++){
			while(la<n&&a[la+1]>=a[i]*2)la++;
			fi[i]=la;
		}
		for(ll i=1;i<=n;i++){
			ll la=n+1;
			for(ll j=i+1;a[j]*2>a[i];j++){
				while(la-1>j&&a[i]>a[la-1]+a[j])la--;
				if(a[i]<=a[la]+a[j]||la<j)continue;
				ans=(ans+C(j-2,m-2-i+1)*p2[n-la+1])%mod;
			}
		}
		cout<<(p2[n]+mod-ans)%mod<<"\n";
	}
	return 0;
}
