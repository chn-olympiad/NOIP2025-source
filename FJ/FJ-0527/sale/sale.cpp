#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+5,mod=998244353;
int sid,T,n,m;
ll a[N],fac[N],inv[N];
ll power(ll x,int y){
	ll z=1;
	for(;y;y>>=1){
		if(y&1)z=z*x%mod;
		x=x*x%mod;
	}
	return z;
}
ll C(int n,int m){
	if(n<m)return 0;
	return fac[n]*inv[n-m]%mod*inv[m]%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=inv[0]=1;
	for(int i=1;i<N;++i)fac[i]=fac[i-1]*i%mod,inv[i]=power(fac[i],mod-2);
//	for(int i=1;i<N;++i)
//		for(int j=i+1;j<N;++j)
//			for(int k=0;k<=i;++k)f[i][j]=(f[i][j]+C(i,k)*C(j,k)%mod)%mod;
	scanf("%d%d",&sid,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i)scanf("%lld",&a[i]);
		sort(a+1,a+n+1),reverse(a+1,a+n+1);
		ll ans=0;
//		for(int i=1;i<=n;++i)cout<<a[i]<<' ';puts("");
		for(int i=1;i<=n;++i){
			int p=0,l=1,r=n;
			while(l<=r){
				int mid=(l+r)>>1;
				if(a[mid]*2>a[i])p=mid,l=mid+1;
				else r=mid-1;
			}
			for(int j=p,jj=1;a[j]<a[i];--j){
				while(jj<=n&&a[j]+a[jj]>=a[i])jj++;
				int c=j-2,d=i-1,e=j-i-1,t=m-2,v=0;
//				cout<<i<<' '<<j<<' '<<p<<' '<<t<<' '<<c<<' '<<d<<endl;
				if(t-c<=d){
					v=n-jj+1;
					int k=max(t-c,0),l=max(c-t,0),q=max(min(d-k,e-l),-1);
//					if(k>l)swap(k,l);
//					for(int k=n;k&&a[j]+a[k]<a[i];--k)v++;
//					ll s=f[k][l];
					ll s=0;
//					for(int kk=0;kk<=k;++kk)s=(s+C(k,kk)*C(l,kk)%mod)%mod;
					for(int x=0;x<=q;++x)s=(s+C(d,k+x)*C(e,l+x)%mod)%mod;
//					cout<<"  "<<p<<' '<<i<<' '<<j<<':'<<t<<' '<<c<<' '<<d<<' '<<v<<endl;
					ans=(ans+s*power(2,v)%mod)%mod;
				}
			}
		}
		ans=(power(2,n)-ans+mod)%mod;
		printf("%lld\n",ans);
	}
	return 0;
}

/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
3 2
1 3 5
*/
