#include<iostream>
#include<stdio.h>
using namespace std;
#define ll long long
#define N 50005
ll n,a[N],d[N],q,l,r,kn,k,MOD,ans;
inline ll maxll(ll a,ll b){
	return (a>b?a:b);
}
inline ll minll(ll a,ll b){
	return (a<b?a:b);
}
inline ll quickpow(ll x,ll d){
	ll r=1,f=x;
	while(d){
		if(d&1){
			r*=f;
		}
		d>>=1;
		f*=f;
	}
	return r;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	MOD=quickpow(2,64);
//	cout<<MOD<<endl;
	scanf("%lld",&n);
	for(ll i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		d[i]=d[i-1]+a[i];
	}
	scanf("%lld",&q);
	for(ll i=1;i<=q;i++){
		scanf("%lld%lld",&l,&r);
		k=0;
		ans=0;
		for(ll f=1;f<=n;f++){
//			cout<<f<<":"<<endl;
			for(ll le=l-1;le<r;le++){
				for(ll st=maxll(1,f-le);st<=minll(n-le,f+le);st++){
					kn=d[st+le]-d[st-1];
					k=maxll(k,kn);
//					cout<<st<<' '<<st+le<<"|"<<kn<<' '<<endl;;
				}
			}
			ans^=k*f;
//			cout<<"|"<<k<<' '<<ans<<endl;
		}
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
