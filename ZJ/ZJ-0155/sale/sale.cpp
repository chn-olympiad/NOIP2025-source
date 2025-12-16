#include<iostream>
#include<cstdio>
#include<algorithm>
using std::cin;using std::cout;
constexpr int N=5005,M=10005,p=998244353;
int c,t,n,m,a[N],fac[N],inv[N],pre[M],tag,ans,r[M];
struct A{int a,b,id;}b[M];
struct B{int a1,a2;}d[M];
inline int qpow(int a,int b,int p,int t=1){for(;b;b>>=1,a=1ll*a*a%p)if(b&1)t=1ll*t*a%p;return t;}
inline int C(int n,int m,int p){if(m<0||n<0||n<m) return 0;return 1ll*fac[n]*inv[m]%p*inv[n-m]%p;}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	fac[0]=1;for(int i=1;i<=N-5;++i) fac[i]=1ll*fac[i-1]*i%p;
	inv[N-5]=qpow(fac[N-5],p-2,p);for(int i=N-6;i>=0;--i) inv[i]=inv[i+1]*(i+1ll)%p;
	for(cin>>c>>t;t--;cout<<(qpow(2,n,p)-ans+p)%p<<'\n'){
		cin>>n>>m;ans=0;for(int i=1;i<=n;++i){cin>>a[i];b[i]={a[i]*2,1,i};b[n+i]={a[i],2,i};}
		for(int i=1;i<=2*n+1;++i) r[i]=pre[i]=0;
		std::sort(b+1,b+2*n+1,[](A c,A d){if(c.a!=d.a) return c.a>d.a;if(c.a*c.b!=d.a*d.b) return c.a*c.b>d.a*d.b;return c.id<d.id;});
		for(int i=1;i<=2*n;++i) if(b[i].b==1) pre[b[i].id]=i;
		for(int i=1;i<=2*n;++i){
			d[i]=d[i-1];
			if(b[i].b==1) ++d[i].a1;
			else --d[i].a1,++d[i].a2;
		}
		r[2*n+1]=1;
		for(int i=2*n;i>=1;--i)
			if(b[i].b==1) r[i]=(r[i+1]+qpow(2,n-d[i].a1-d[i].a2,p))%p;
			else r[i]=r[i+1];
		for(int i=1;i<=2*n;++i)
			if(b[i].b==2){
				int u=i+1;
				for(int j=i-1;j>=1;--j)
					if(b[j].b==1){
						for(;u<=2*n&&(b[u].b!=1||b[i].a*b[i].b<=b[j].a+b[u].a);++u);
						if(b[i].a*b[i].b>b[j].a+b[u].a){
							if(pre[b[i].id]<j) ans=(ans+1ll*C(d[j-1].a1+d[j-1].a2-1,m-2-d[j-1].a2,p)*r[u]%p)%p;
							if(j<pre[b[i].id]) ans=(ans+1ll*C(d[j-1].a1+d[j-1].a2,m-2-d[j-1].a2,p)*r[u]%p)%p;
						}
					}
			}
	}
	return 0;
}//1->2->3
