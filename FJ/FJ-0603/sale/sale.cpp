#include<bits/stdc++.h>
#define int long long
using namespace std;
const int Siz=1<<18;char buf[Siz],*p1=buf,*p2=buf;
#define getchar() p1==p2&&(p2=(p1=buf)+fread(buf,1,Siz,stdin),p1==p2)?EOF:*p1++
int read(){
	int a=0;char ch=getchar();
	while(ch<'0'||ch>'9') ch=getchar();
	while(ch>='0'&&ch<='9') a=a*10+ch-'0',ch=getchar();
	return a;
}
const int N=1e4+10,P=998244353;
int n,m,x[N],inv[N],Fac[N],iFac[N],pw[N];
void Init(){
	inv[1]=Fac[0]=iFac[0]=1;for(int i=2;i<N;i++) inv[i]=inv[P%i]*(P-P/i)%P;
	for(int i=1;i<N;i++) Fac[i]=Fac[i-1]*i%P,iFac[i]=iFac[i-1]*inv[i]%P;
	pw[0]=1;for(int i=1;i<N;i++) pw[i]=(pw[i-1]+pw[i-1])%P;
}int C(int n,int m){if(n<0||m<0||n-m<0) return 0;return Fac[n]*iFac[m]%P*iFac[n-m]%P;}
int qpw(int t){if(t<0) return 1;return pw[t];}
int lwb(int t){return lower_bound(x,x+n+1,t)-x;}
int D(int n,int m){
	int ans=0;while(C(n,m)) ans=(ans+C(n,m))%P,m+=2;return ans;
}
int solve(){
	n=read(),m=read();for(int i=1;i<=n;i++) x[i]=read();sort(x+1,x+n+1);
	int ans=0,r=0;for(int i=1,j;i<=n;i++){
		while(r<=n&&x[r]<2*x[i]) r++;int lbw=0;
		for(int j=0;j<i&&x[j]!=x[i];j++){
			while(lbw<=n&&x[lbw]<x[i]+x[j]+1) lbw++;
			int L=r-lbw;if(L<=0) continue;
			int res=0;//for(int t=0;t<L;t++) res=(res+C(n-i,m+2*t-(n-lbw+1)))%P;
			
			for(int k=1;k<=L;k++){
				for(int t=0;t<k;t++) res=(res+C(L,k)*C(n-i-L,m+2*t-(n-lbw+1)-k))%P;
			}
			ans=(ans+qpw(j-1)*res)%P;
//			printf("%lld %lld %lld\n",i,j,ans);
		}
	}return (qpw(n)+P-ans)%P;
}
signed main(){
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	Init();int c=read(),T=read();while(T--) printf("%lld\n",solve());return 0;
}
