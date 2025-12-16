#include<bits/stdc++.h>
#define Pii pair<int,int>
#define fi first
#define se second
using namespace std;
typedef long long ll;
inline ll read(){
	ll x=0;int f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
	while(isdigit(ch)){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
	return x*f;
}
const int N=5e3+5,mod=998244353;
int n,m,a[N],r[N],w[N];
ll f[N<<1][N][2];
inline ll qpow(ll x,int y){
	ll z=1;
	while(y){
		if(y&1) z=z*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return z;
}
int T,id;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	id=read();T=read();
	while(T--){
		n=read();m=read();
		for(int i=1;i<=n;i++) a[i]=read();
		sort(a+1,a+n+1);
		ll ans=qpow(2,n);
		printf("%lld\n",ans);
	}
	return 0;
}
