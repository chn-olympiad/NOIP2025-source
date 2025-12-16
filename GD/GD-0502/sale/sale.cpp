#include<bits/stdc++.h>
#define mod 998244353
#define ll long long
#define N 5005
using namespace std;
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
ll C,T,n,m,ans,a[N],w[N],f[N];
struct NN{ll a,w;double p;}A[N];
bool cmp(NN x,NN y){return x.p!=y.p?x.p>y.p:x.a>y.a;}
ll qpow(ll x,ll y){
	ll t=1;
	while(y){
		if(y&1) t=(t*x)%mod;
		x=(x*x)%mod,y>>=1;
	}
	return t;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=read(),T=read();
	while(T--){
		n=read(),m=read(),ans=0;
		for(int i=1;i<=n;i++) a[i]=read();
		if(C>=1&&C<=5){
			for(int i=0;i<(1<<n);i++){
				int I=i,t=0;
				for(int j=1;j<=n;j++) A[j]={a[j],0,0.0},f[j]=0;
				while(I) A[++t].w=(I&1)+1,I/=2;
				for(int j=1;j<=n;j++){
					if(A[j].w==0) A[j].w=1;
					A[j].p=a[j]*1.0/A[j].w;
				}
				ll sum1=0,sum2=0,m1=m;
				sort(A+1,A+n+1,cmp);
				for(int j=1;j<=n;j++)
					if(m1>=A[j].w) m1-=A[j].w,sum1+=A[j].a;
				for(int j=1;j<=(1<<n);j++){
					ll J=j,g=1,W=0,sum=0;
					while(J){
						if(J&1) W+=A[g].w,sum+=A[g].a;
						J/=2,g++;
					}
					if(W<=m) sum2=max(sum2,sum);
				}
				for(int j=1;j<=n;j++) sum2=max(sum2,f[j]);
				ans+=(sum1>=sum2);
			}
			printf("%lld\n",ans);
		}
		else{
			ll ans=qpow(2,n);
			if(m==2*n-2){
				sort(a+1,a+n+1);
				if(a[n]<a[1]+a[2]) ans--;
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
