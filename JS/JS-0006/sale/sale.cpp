#include<stdio.h>
#include<algorithm>
#include<functional>
#define M 5005
using namespace std;
using ll=long long;
constexpr int P=998244353;
int n,m,a[M],pw[M],C[M][M];
int F[M];
inline int cal(int n,int m){
	if(n<0||n<m||m<0) return 0;
	return C[n][m];
}
inline void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i) scanf("%d",a+i);
	auto cmp=greater<int>();
	sort(a+1,a+n+1,cmp),a[n+1]=0;
	ll ans=0;
	int pl=1,pr=1;
	for(int i=1;i<=n;++i){
		while(pl<=i&&a[pl]>=2*a[i]) ++pl;
		for(int j=1;j<i;++j) F[j]=(F[j-1]+cal(i-2,m-1-j))%P;
		pr=pl;
		for(int j=1;j<=n+1;++j){
			while(pr<=i&&a[pr]>a[i]+a[j]) ++pr;
			if(pl>pr-1) continue;
			ans+=(ll)(F[pr-1]+P-F[pl-1])*(j<=n?pw[n-j]:1)%P;
		}
	}
	printf("%lld\n",(pw[n]-ans%P+P)%P);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0]=1;
	for(int i=1;i<M;++i) if((pw[i]=pw[i-1]*2)>=P) pw[i]-=P;
	for(int i=0;i<M;++i){
		C[i][0]=1;
		for(int j=1;j<M;++j) if((C[i][j]=C[i-1][j]+C[i-1][j-1])>=P)
			C[i][j]-=P;
	}
	int c,T;scanf("%d%d",&c,&T);
	while(T--) solve();
}