#include<bits/stdc++.h>
#define int long long
#define add(x,y) (((x+=y)>=mod)&&(x-=mod))
using namespace std;
const int N=2005,mod=998244353;
int T,n,m,fac[N],ifac[N],mi[N],a[N],ans,c[N][N];
int ksm(int x,int y=mod-2){
	int cnt=1;
	while(y){
		if(y&1) cnt=cnt*x%mod;
		x=x*x%mod; y>>=1; 
	}
	return cnt;
}
void init(){
	n++;
	fac[0]=1; for(int i=1;i<=2*n;i++) fac[i]=fac[i-1]*i%mod;
	ifac[2*n]=ksm(fac[2*n]);
	for(int i=2*n-1;~i;i--) ifac[i]=ifac[i+1]*(i+1)%mod;
	mi[0]=1; for(int i=1;i<=n;i++) mi[i]=mi[i-1]*2%mod;
	for(int i=0;i<=2*n;i++) c[i][0]=1;
	for(int i=1;i<=2*n;i++) for(int j=1;j<=i;j++) c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
	n--;
} 
void clr(){
	ans=0;
}
void solve(){
	scanf("%lld%lld",&n,&m); clr(); init();
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]); 
	a[++n]=0;
	sort(a+1,a+n+1,greater<int>());
	for(int i=1;i<=min(n,m-1);i++){
		for(int j=max(i+1,m-i+1);j<=n;j++){
			for(int k=j+1;k<=n;k++){
				if(a[i]>a[j]+a[k]&&a[j]+a[j]>a[i]){
					if(k!=n) add(ans,c[j-2][m-i-1]*mi[n-k-1]%mod);
					else add(ans,c[j-2][m-i-1]);
				}
			}
		}
	}
	printf("%lld\n",(ksm(2,n-1)-ans+mod)%mod);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%*lld%lld",&T);
	while(T--) solve();
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
