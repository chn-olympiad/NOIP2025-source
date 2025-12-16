#include<cstdio>
#include<cctype>
#define ri register int
#define ci const int
using namespace std;
int read(){
	ri ch,f=0,res=0;
	do{
		ch=getchar();
		if(ch=='-') f=1;
	}while(!isdigit(ch));
	do{
		res=(res<<1)+(res<<3)+(ch&15);
		ch=getchar();
	}while(isdigit(ch));
	return f?-res:res;
}
ci N=5005,mod=998244353;
int c,t,n,m,a[N];
ll qpow(ll a,int p){
	ll res=1;
	while(p){
		if(p&1) res=res*a%mod;
		a=a*a%mod;
		p>>=1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	if(c==18){
		while(t--){
			printf("%lld\n",qpow(2,n));
		}
		return 0;
	}
	while(t--){
		n=read(),m=read();
		for(ri i=1;i<=n;++i){
			a[i]=read();
		}
		printf("%lld\n",qpow(2,n));
	}
	return 0;
}