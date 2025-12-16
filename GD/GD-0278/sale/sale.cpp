#include<cstdio>
#include<algorithm>
using namespace std;
const int N=5e3+5,mod=998244353;
#define ll long long
int T,Ty,n; ll a[N],m,f[N<<1],Ans,fac[N],inv[N];
struct node{ll y,w;}c[N];
bool operator<(node u,node v){
	if(u.y*v.w!=v.y*u.w) return u.y*v.w>v.y*u.w;
	return u.y>v.y;
}
void soln(){
	Ans=0; ll ans=0,tm=m;
	for(int ty=0;ty<(1<<n);++ty){
		for(int i=0;i<n;++i)
			if((ty>>i)&1) c[i+1]={a[i+1],2};
			else c[i+1]={a[i+1],1};
		sort(c+1,c+n+1);
		ans=0; tm=m;
		for(int i=1;i<=n;++i)
			if(tm>=c[i].w) tm-=c[i].w,ans+=c[i].y;
		for(int i=0;i<=m;++i) f[i]=0;
		for(int i=1;i<=n;++i)
			for(int j=(int)m;j>=(int)c[i].w;--j)
				f[j]=max(f[j],f[j-(int)c[i].w]+c[i].y);
		if(f[m]==ans) ++Ans;
	}
	printf("%lld\n",Ans);
}
ll qpow(ll x,int y){
	ll res=1;
	for(;y;y>>=1){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
	}
	return res;
}
void sol2n1(){
	Ans=qpow(2ll,n);
	printf("%lld\n",Ans);
}
void solA(){
	Ans=qpow(2ll,n);
	printf("%lld\n",Ans);
}
bool cmp(int x,int y){return x>y;}
ll C(int x,int y){return fac[x]*inv[x-y]%mod*inv[y]%mod;}//x>y 
void solB(){
	Ans=0; sort(a+1,a+n+1,cmp);
	for(int i=0;i<=n;++i)
		if(i+n<=m||(m-(n-i))%2==0) Ans=(Ans+C(n,i))%mod;
	printf("%lld\n",Ans);
}
void solve(){
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i) scanf("%lld",&a[i]);
	if(n<=10) soln();
	else if(m==2*n-1) sol2n1();
	else if(Ty==18) solA();
	else if(Ty==19||Ty==20||(Ty>=10&&Ty<=12)) solB();
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	n=5000;
	fac[0]=1; for(int i=1;i<=n;++i) fac[i]=fac[i-1]*i%mod;
	inv[n]=qpow(fac[n],mod-2);
	for(int i=n-1;~i;--i) inv[i]=inv[i+1]*(i+1)%mod;
	scanf("%d%d",&Ty,&T); while(T--) solve();
	return 0;
} 
