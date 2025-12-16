#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5010,mod=998244353;
int ksm(int x,int y){
	int s=1;while(y){
		if(y&1)s=s*x%mod;
		x=x*x%mod;y>>=1;
	}return s;
}
int inv(int x){return ksm(x,mod-2);}
int n,m,a[N];
namespace solve1{
	void sol(){
		printf("%lld\n",ksm(2,n));
	}
}
namespace solve2{
	int cm[N],cs[N];
	void sol(){
		int ans=0;
		cm[0]=1;for(int i=1;i<=n;i++)cm[i]=cm[i-1]*2%mod;
		cs[0]=1;for(int i=1;i<=n;i++)cs[i]=(cs[i-1]+cm[i])%mod;
		sort(a+1,a+n+1);reverse(a+1,a+n+1);
		a[n+1]=0;
		for(int i=2,j=n+1;i<=n;i++){
			while(a[j-1]+a[i]<a[1])j--;
			if(2*a[i]>a[1]){
				ans=(ans+cs[max(0ll,n-j)]+(j<=n))%mod;
				// cout<<i<<" -- "<<j<<endl;
			}
		}
		// for(int i=2;i<=n;i++){
		// 	for(int j=i+1;j<=n+1;j++){
		// 		if(a[i]+a[j]<a[1]&&a[i]*2>a[1]){
		// 			cout<<i<<" "<<j<<endl;
		// 			// ans=(ans+cm[max(0ll,n-j)])%mod;
		// 		}
		// 	}
		// }
		ans=(cm[n]-ans+mod)%mod;
		printf("%lld\n",ans);
	}
}
namespace solve3{
	int cm[N];
	void sol(){
		int ans=0;
		cm[0]=1;for(int i=1;i<=n;i++)cm[i]=cm[i-1]*2%mod;
		sort(a+1,a+n+1);reverse(a+1,a+n+1);
		if(n>1&&a[n]<a[n-1]&&a[n]*2>a[n-1])ans=1;
		ans=(cm[n]-ans+mod)%mod;
		printf("%lld\n",ans);
	}
}
namespace solve4{
	int cm[N],jc[N],invjc[N];
	int C(int x,int y){return x<y?0:jc[x]*invjc[y]%mod*invjc[x-y]%mod;}
	void sol(){
		int ans=0;
		cm[0]=1;for(int i=1;i<=n;i++)cm[i]=cm[i-1]*2%mod;
		jc[0]=1;for(int i=1;i<=n;i++)jc[i]=jc[i-1]*i%mod;
		invjc[n]=inv(jc[n]);
		for(int i=n-1;i>=0;i--)invjc[i]=invjc[i+1]*(i+1)%mod;
		sort(a+1,a+n+1);reverse(a+1,a+n+1);
		for(int i=1;i<=n;i++)if((i&1)!=(m&1)){
			int p=i,q=(m-i+1)/2;
			// cout<<i<<" "<<p<<" "<<q<<endl;
			for(int j=p+q;j<=n;j++){
				for(int k=q;k<j;k++)if(k-q<p){
					ans+=C(k-1,q-1)*C(j-k-1,p-k+q-1)%mod;
					// cout<<i<<" "<<j<<" "<<k<<" "<<C(k-1,q-1)*C(j-k-1,k-q)%mod<<endl;
					ans%=mod;
				}
			}
		}
		ans=(cm[n]-ans+mod)%mod;
		printf("%lld\n",ans);
	}
}
#undef int
int main(){
#define int long long 
	// freopen("1.in","r",stdin);
	// freopen("1.out","w",stdout);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		// solve4::sol();continue;
		if(c==18||c==16)solve1::sol();
		else if((c>=7&&c<=9)||(c>=14&&c<=15))solve2::sol();
		else if(c==17)solve3::sol();
		else if((c>=10&&c<=12)||c==19||c==20)solve4::sol();
	}
	return 0;
}