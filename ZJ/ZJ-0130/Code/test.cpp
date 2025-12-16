#include<bits/stdc++.h>
using namespace std;
#define MAXN 5005
#define mod 998244353
#define int long long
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
		A[1]=1;
		for(int i=2;i<MAXN;i++) A[i]=A[i-1]*i%mod;
		return;
	}
	inline int rev(int x){return qpow(x,mod-2);}
}
using namespace M;

int n,m;
signed main(){
    read(n),read(m);
    write(qpow(n,m));
    return 0;
}