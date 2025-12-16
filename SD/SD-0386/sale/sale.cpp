#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;
int c,t,n,m;
int a[5010];
int fac[5010];
int f[10010];
long long mod=998244353;
long long qpow(long long a,int b){
	long long ret=1;
	while(b){
		if(b&1) ret=(ret*a)%mod;
		a=(a*a)%mod;
		b>>=1;
//		cout<<ret<<"\n";
	}
	return ret;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
//	cout<<qpow(2,200)<<"\n";
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		if(m==2){
			sort(a+1,a+n+1);
			long long ans=0;
			for(int i=n-1;i>=1;i--){
				if(a[i]*2<=a[n]){
					break;
				}
				ans+=qpow(2,i-1);
				ans%=mod;
			}
			cout<<(qpow(2,n)-ans+mod)%mod<<"\n";
		}
		else{
			cout<<qpow(2,n)<<"\n";
		}
//		sort(a+1,a+n+1);
//		a[ n+1]=a[n]*2+1;
//		int r1=1,r2=1;
//		long long ans=0;
//		for(int i=1;i<=n;i++){
//			long long now=(1<<(i-1));
//			while(a[i]*2>a[r1]&&r1!=n+1) r1++;
//			while(a[i]*2>=a[r2]&&r2!=n+1) r2++;
//			memset(f,0,sizeof(f));
////			for(int )
//		}
////		for(int i)
//		cout<<(1<<n)-ans;
	}
	return 0;
}
