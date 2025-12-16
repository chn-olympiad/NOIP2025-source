#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=998244353;
typedef long long ll;
struct candy{
	int z;
	double x;
}d[N];
int c,T,a[N],n,m;
ll ans,mz,fac[N],inv[N],lyy[N];
bool cmp(candy x,candy y){
	if(x.x==y.x)return x.z>y.z;
	return x.x>y.x;
}
//inline void check(){
//	ll cnt=0,lyy=m;
//	sort(d+1,d+1+n,cmp);
//	for(int i=1;i<=n;++i){
//		if(d[i].x>=lyy)lyy-=d[i].x,cnt+=d[i].z;
//		else break;
//	}
//	if(cnt==)
//		if(ans==mod-1)ans=0;
//		else ans++;
//}
//inline void dfs(int x){
//	if(x==n+1){
//		check();
//		return ;
//	}
//	for(int i=1;i<=2;++i){
//		d[x].z=a[x];
//		d[x].x=a[x]/i;
//		dfs(x+1);
//	}
//}
inline qpow(ll x,int y){
	ll s=1;
	while(y){
		if(y&1)s=s*x%mod;
		y>>=1,x=x*x%mod;
	}
	return s%mod;
} 
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f; 
}
inline void out(ll x){
	if(x<0)putchar('-'),x*=-1;
	if(x<10)putchar(x+'0');
	else out(x/10),putchar(x%10+'0');
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),T=read();
	fac[1]=1;
	for(int i=2;i<=N;++i)fac[i]=fac[i-1]*i%mod;
	inv[N]=qpow(fac[N],mod-2);
	for(int i=N-1;~i;--i)inv[i]=inv[i+1]*(i+1)%mod;
	lyy[0]=1;
	for(int i=1;i<=n-1;++i)lyy[i]=(lyy[i-1]+fac[n]*inv[i]%mod*inv[n-i]%mod);
	while(T--){
		ans=0;
		n=read(),m=read();
		for(int i=1;i<=n;++i)a[i]=read();
		sort(a+1,a+1+n);
		if(m<=n){
			ans=qpow(2,n-m);
			out(ans),putchar('\n');
			continue;
		}
		else {
			ans=lyy[m-n];
			out(ans),putchar('\n');
			continue;
		}
	}
	return 0;
}
