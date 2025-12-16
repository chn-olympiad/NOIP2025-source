#include<bits/stdc++.h>
using namespace std;
#define int long long
#define MAXN 5005
#define mod 998244353
inline void read(int &x){scanf("%lld",&x);}
inline void write(int x){printf("%lld",x);}
int testid,T,A[MAXN];
namespace M{
	inline int qpow(int x,int y){
		int res=1;
		while(y){
			if(y&1) (res*=x)%=mod;
			y>>=1;
			x=x*x%mod;
		}
		return res;
	}
	inline void pre_A(){
		A[0]=A[1]=1;
		for(int i=2;i<MAXN;i++) A[i]=A[i-1]*i%mod;
		return;
	}
	inline int rev(int x){return qpow(x,mod-2);}
	inline int C(int x,int y){return A[x]*rev(A[x-y])%mod*rev(A[y])%mod;}
}
inline bool cmp(int x,int y){return x>y;}
int n,m,a[MAXN],ans;
signed main(){
	read(testid),read(T);
	M::pre_A();
	while(T--){
		ans=1;
		read(n),read(m);
		for(int i=1;i<=n;i++){read(a[i]);}
		sort(a+1,a+n+1,cmp);
		int eqp=0,eqn=0;
		for(int i=m;i>0;i--) if(a[i]==a[m]) eqp++;
		for(int i=m+1;i<=n&&a[i]==a[m];i++) eqn++;
		// write(eqp),putchar(' '),write(eqn);
		for(int i=eqp;i<=eqp+eqn;i++){
			(ans*=M::C(i,eqp+eqn))%=mod;
		}
		(ans*=M::qpow(2,n-m-eqn))%=mod;
		write(ans),putchar('\n');
	}
	return 0;
}
/*

*/