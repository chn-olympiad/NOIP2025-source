#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=998244353;
namespace IO{
	inline int read(){
		int res=0;
		char c=getchar();
		while(c<'0'||'9'<c)	c=getchar();
		while('0'<=c&&c<='9'){
			res=(res<<3)+(res<<1)+(c&15);
			c=getchar();
		}return res;
	}
	inline void print(int num){
		if(num>9) print(num/10);
		putchar('0'+num%10);
		return;
	}
	inline void write(int num){
		print(num);
		putchar('\n');
		return;
	}
}
using namespace IO;
const int kMaxN=5e3+5;
struct CD{
	ll a;
	int w,id;
}c[kMaxN];
int n,m;
int a[kMaxN];
inline bool cmpaw(CD x,CD y){
	if(x.a*y.w!=y.a*x.w) return x.a*y.w>y.a*x.w;
	if(x.a!=y.a) return x.a>y.a;
	return x.id<y.id;
}
namespace sub_1{
	ll dp[kMaxN];// first i  ,cost j , max ans
	inline ll clca(){
		int i,j;
		for(i=0;i<=m;++i) dp[i]=0;
		for(i=1;i<=n;++i)
			for(j=m;j>=c[i].w;--j)
				dp[j]=max(dp[j],dp[j-c[i].w]+c[i].a);
		return dp[m];
	}
	inline ll clcr(){
		ll res=0;
		sort(c+1,c+n+1,cmpaw);
		int tot=m,i;
		for(i=1;i<=n;++i){
			if(tot>=c[i].w){
				res+=c[i].a,tot-=c[i].w;
				if(tot==0) break;
			}
		}
		return res;
	}
	inline bool check(int num){
		int i;
		for(i=0;i<n;++i,num>>=1){
			c[i+1].a=a[i+1],c[i+1].id=i+1;
			if(num&1) c[i+1].w=1;
			else c[i+1].w=2;
		}
		int czs=0;
		for(i=1;i<=n;++i) czs+=c[i].w;
		if(m>=czs) return true;
		ll ans=clca();
		ll res=clcr();
		return res>=ans;
	}
	inline void Solve(){
		int i;
		ll ans=0;
		n=read(),m=read();
		for(i=1;i<=n;++i) a[i]=read();
		for(i=0;i<(1<<n);++i) if(check(i)) ++ans;
		ans%=M;
		write(ans);
		return;
	}
}
inline ll qpow(ll v,int x){
	ll res=1;
	for(;x;x>>=1){
		if(x&1) res=res*v%M;
		v=v*v%M;
	}return res;
}
inline void Solve(){
	int i;
	n=read(),m=read();
	for(i=1;i<=n;++i) a[i]=read();
	write(qpow(m,n));
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	freopen("sale3.in","r",stdin);
//	freopen("cout.out","w",stdout);
	int id,T;
	id=read(),T=read();
	if(1<=id&&id<=5) for(;T;--T) sub_1::Solve();
	else for(;T;--T) Solve();
	return 0;
}
/*







*/
