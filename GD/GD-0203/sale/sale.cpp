#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=5e3+10;
const int M=1e4+10;
int c,T,n,m,a[N];
int fac[N],inv[N];
inline int qpow(int a,int p) {
	int res=1;
	while(p) {
		if(p&1)
			res=res*a%mod;
		a=a*a%mod,p>>=1;
	}
	return res;
}
inline void init_() {
	fac[0]=inv[0]=1;
	for(int i=1;i<N;i++) {
		fac[i]=fac[i-1]*i%mod;
		inv[i]=inv[i-1]*qpow(i,mod-2)%mod;
	}
	return ;
}
inline int C(int n,int m) {
	return fac[n]*inv[n-m]%mod*inv[m]%mod;
} 
inline bool cmp(int x,int y) {
	return x>y;
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	init_();
	while(T--) {
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		sort(a+1,a+1+n,cmp);
//		for(int i=1;i<=n;i++)
//			cout<<a[i]<<" ";
//		cout<<"\n";
//		int ans=1;
		int ans=0;
		for(int i=1;i<=n;i++) {
			int l=i,r=n+1;
			while(l+1<r) {
				int mid=(l+r)>>1;
				if(a[mid]*2>a[i])
					l=mid;
				else r=mid;
			}
//			cout<<"l::::"<<l<<"\n";
			int cnt=0;
			if((i-1)*2+(l-i)>=m-1) {
				int x=(m-1)-(l-i);
//				cout<<"yes1 "<<x<<":"<<"C:"<<C(i-1,x)<<"\n";
//				ans=(ans+C(i-1,x))%mod;
//				cnt+=C(i-1,x);
//				cout<<1111<<"\n";
				if(l!=n) {
					ans=(ans+C(i-1,x)*(n-l)%mod*qpow(2,n-l-1)%mod)%mod;
					cnt+=C(i-1,x)*qpow(2,n-l-1)*(n-l)%mod;
				}
//				if(l!=i) {
//					ans=(ans+C(i-1,x)*qpow(2,n-l)%mod)%mod;
//					cnt+=C(i-1,x)*qpow(2,n-l);
//				}
			}
//			if((i-1)*2+(l-i)>=m-2) {
//				int x=(m-2)-(l-i);
//				cout<<"yes2 "<<x<<":"<<"C:"<<C(i-1,x)<<"\n";
//				ans=(ans+C(i-1,x))%mod;
//				cnt+=C(i-1,x);
//			}
//			cout<<"ans:"<<i<<" "<<a[i]<<":"<<cnt<<"\n";
		}
		printf("%lld\n",(qpow(2,n)-ans+mod)%mod);
	}
	return 0;
}
/*
0 1
3 2
1 3 5

0 1
5 5
6 5 4 3 3

0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
