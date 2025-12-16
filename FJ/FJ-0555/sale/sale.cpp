#include<bits/stdc++.h>
#define ll long long
using namespace std;
template <typename T>
inline void read(T &sss){
	sss=0;char ccc=getchar();bool ooo=0;
	for(;!isdigit(ccc);ccc=getchar())
		if(ccc=='-') ooo=1;
	for(;isdigit(ccc);ccc=getchar())
		sss=(sss<<3)+(sss<<1)+ccc-'0';
	sss=ooo?-sss:sss;
}
const int N=5010,mod=998244353;
ll M(ll a,ll b){
	if(a==1)
		return 1;
	ll s=1;
	while(b){
		if(b&1)
			s=s*a%mod;
		a=a*a%mod;
		b>>=1;}
	return s;
}
ll x[N],x2[N],x3[N];
ll C(ll n,ll m){
	if(m>n||n<0||m<0)
		return 0;
	return x[n]*x2[m]%mod*x2[n-m]%mod;
}
int wwt,T,n,m,a[N];
ll ans;
int G(ll x,ll k){
	int l=0,r=n,s1=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(a[mid]*k<=x){
			s1=mid;
			l=mid+1;}
		else
			r=mid-1;}
	return s1;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(wwt),read(T);
	x[0]=1;
	for(int i=1;i<=5000;i++)
		x[i]=x[i-1]*i%mod;
	x2[5000]=M(x[5000],mod-2);
	for(int i=5000;i>=1;i--)
		x2[i-1]=x2[i]*i%mod;
	x3[0]=1;
	for(int i=1;i<=5000;i++)
		x3[i]=x3[i-1]*2%mod;
	while(T--){
		ans=0;
		read(n),read(m);
		for(int i=1;i<=n;i++)
			read(a[i]);
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++){
			int k1=n-i,k2,k3=G(a[i],2),k22;
			k2=n-k1-k3-1;
			k22=i-G(a[i]-1,1)-1;
//			cout<<k1<<" "<<k2<<" "<<k3<<" "<<k22<<endl;
			ll ans2=0;
//			ans2=C(k1+k2,m-k1-1)-C(k1+k22,m-k1-1);
			for(int j=n-k1-k22;j>=n-k1-k2;j--)
				if(a[j]<a[i]){
//					cout<<j<<" "<<C(n-j-1,m-k1-2)<<" "<<min(k3,G(a[i]-a[j]-1,1))<<endl;
					ans2=(ans2+C(n-j-1,m-k1-2)*x3[min(k3,G(a[i]-a[j]-1,1))]%mod)%mod;
				}
//			ans2=ans2*x3[k3]%mod;
//			cout<<ans2<<endl;
			ans=(ans+ans2)%mod;}
		printf("%lld\n",(x3[n]-ans+mod)%mod);
	}
	return 0;
}
