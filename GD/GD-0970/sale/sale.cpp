#include<iostream>
#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
const ll mod=998244353;
ll n,m,a[5005],c,t,jc[5005],ny[5005],m2[5005];
ll fm(ll a,ll b){
	ll re=1,dc=a;
	while(b){
		if(b&1){
			re=re*dc%mod;
		}
		dc=dc*dc%mod;
		b>>=1;
	}
	return re;
}
ll zw(ll x){
	ll l=0,r=n,ans=0;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(a[mid]<=x){
			ans=mid,l=mid+1;
		}
		else r=mid-1;
	}
	return ans;
}
ll C(ll a,ll b){
	if(a<b)return 0;
	if(b==0)return 1;
//	cout<<a<<' '<<b<<' '<<jc[a]*ny[b]%mod*ny[a-b]%mod<<endl;
	return jc[a]*ny[b]%mod*ny[a-b]%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	m2[0]=1;
	for(ll i=1;i<=5000;i++){
		m2[i]=m2[i-1]*2%mod;
	}
	jc[0]=1;
	ny[0]=1;
	for(ll i=1;i<=5000;i++){
		jc[i]=jc[i-1]*i%mod;
		ny[i]=fm(jc[i],mod-2);
	}
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		sort(a+1,a+1+n);
		ll ans=0;
		for(ll i=n;i>=0;i--){
//			if(m-2*(n-i)>2)continue;
			if(m-(n-i)<2)break;
			ll wz=zw(a[i]/2);
//			cout<<i<<' '<<wz<<"|:"<<endl;
			for(ll j=wz+1,k=i+1,q=wz;a[j]<a[i];j++){
//				ll j=zw1(a[jj]);
				ll dm=m-(n-i)-2;
				while(k<=n&&a[k]<a[j]*2){
					k++;
				}
				ll da=C(n-j-1,dm);
//				cout<<"Q"<<n-k+1<<' '<<i-j-1<<' '<<dm<<' '<<da<<endl;
				while(q>0&&a[q]+a[j]>=a[i])q--;
				da=da*m2[q]%mod;
				ans+=da;
				ans%mod;
//				cout<<i<<' '<<j<<' '<<q<<' '<<da<<endl;
			}
		}
		ans=fm(2,n)-ans;
		ans=(ans%mod+mod)%mod;
		printf("%lld\n",ans);
		
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
