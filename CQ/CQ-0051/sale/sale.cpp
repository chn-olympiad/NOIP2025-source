#include<bits/stdc++.h>
using namespace std;
namespace estidi{
	const int mod=998244353,mn=5003;
	long long a[mn],pw2[mn*2],fac[mn*2],inv[mn*2];
	inline long long pow(long long a,long long b){
		long long ans=1;
		while(b){
			if(b&1)
				ans=ans*a%mod;
			a=a*a%mod;
			b>>=1;
		}
		return ans;
	}
	inline long long c(long long n,long long m){
//		cerr<<n<<" "<<m<<endl;
		if(n<m||m<0)
			return 0;
		return fac[n]*inv[m]%mod*inv[n-m]%mod;
	}
	int main(){
		pw2[0]=1;
		fac[0]=1;
		for(int i=1;i<=10000;i++){
			pw2[i]=pw2[i-1]*2%mod;
			fac[i]=fac[i-1]*i%mod;
		}
		inv[10000]=pow(fac[10000],mod-2);
		for(int i=10000;i>=1;i--)
			inv[i-1]=inv[i]*i%mod;
		int sc,tc,n,m;
		long long ans;
		scanf("%d%d",&sc,&tc);
		while(tc--){
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++)
				scanf("%lld",&a[i]);
			sort(a+1,a+1+n);
			ans=pw2[n];
			for(int i=n;i>=1;i--)
				for(int j=i+1;j<=n;j++){
					int lst=0;
					if(a[i]<a[j]&&a[j]<2*a[i]){
						while(a[j]-a[i]>a[lst+1])
							lst++;
						if(m-2+j-n>=0){
//							cerr<<i<<"->"<<j<<":"<<pow(2,lst)<<" "<<c(n-i-1,m-2+j-n)%mod<<endl;
							ans=(ans-pw2[lst]*c(n-i-1,m-2+j-n)%mod+mod)%mod;
						}
					}
				}
//			cerr<<"----\n";
			printf("%lld\n",ans);
		}
		return 0;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	estidi::main();
	return 0;
}
//11:16
