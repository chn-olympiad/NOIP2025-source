#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5020,mod=998244353ll;
ll inv[N],fac[N],po[N],n,m,thres,a[N],b[N],ans,id;
inline ll fp(ll a,ll x){
	ll num=1;
	for(;x;x>>=1ll,a=a*a%mod)
		if(x&1)
			num=num*a%mod;
	return num;
}
inline ll C(ll nn,ll mm){
	if(nn<0||mm<0)return 1ll;
	return fac[nn]*inv[mm]%mod*inv[nn-mm]%mod;
}
inline bool cmp(ll aa,ll bb){
	return aa>bb;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=po[0]=1ll;
	for(ll i=1;i<=5000;i++){
		po[i]=po[i-1]*2ll%mod;
		fac[i]=fac[i-1]*i%mod;
	}
	inv[5000]=fp(fac[5000],mod-2ll);
	for(ll i=4999;i>=0;i--)
		inv[i]=inv[i+1]*(i+1)%mod;
	scanf("%lld%lld",&id,&thres);
	while(thres--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		sort(a+1,a+1+n);
		for(ll i=1;i<=n;i++){
			b[i]=a[i];
			a[i]<<=1;
		}
//		for(int i=1;i<=n;i++)
//			cout<<a[i]<<" ";
//		cout<<endl;
//		for(int i=1;i<=n;i++)
//			cout<<b[i]<<" ";
//		cout<<endl;
		for(int p=1;p<=n;p++){
			int mid=n-(upper_bound(a+1,a+1+n,a[p])-a-1);
			int mid2=n-(upper_bound(b+1,b+1+n,a[p])-b-1);
//			cout<<mid<<' '<<mid2<<' '<<lower_bound(b+1,b+1+n,a[p])-b<<"!!\n";
			mid-=mid-2;
			for(int i=0;i<=mid&&m-2-i-mid2<=mid2;i++){
//				cout<<mid<<' '<<i<<','<<mid2<<' '<<m-2-i-mid2<<','<<n-mid-mid2-1<<"!\n";
				ans=(ans+C(mid,i)*C(mid2,m-2-i-mid2)%mod*po[n-mid-mid2-1])%mod;
			}
		}
		printf("%lld\n",ans);
	}
}
