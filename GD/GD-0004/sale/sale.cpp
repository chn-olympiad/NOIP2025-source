#include<bits/stdc++.h>
using namespace std;bool Mbe;
namespace MAOJUN{

typedef long long ll;
const int N=5005,P=998244353;
int n,m,a[N];
inline ll ksm(ll x){ll r=1;for(int y=P-2;y;y>>=1,x=x*x%P)if(y&1)r=r*x%P;return r;}
ll p2[N],F[N],I[N];
inline ll C(int n,int m){return n==m?1:n<m||m<0?0:F[n]*I[m]%P*I[n-m]%P;}

inline void slv(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	sort(a+1,a+n+1,greater<int>());a[n+1]=0;
	ll as=0;
	for(int l=1,r,q=0;l<=n;l=r+1){
		for(r=l;r<n&&a[r+1]==a[l];r++);
		while(q<n&&a[q+1]*2>a[l])q++;
		for(int p=l;p<=r;p++)for(int i=1,j=n+1;i<=q;i++)if(i!=p){
			ll v=0;
			if(i>p)v=C(i-2,i+p-m-1);
			else v=C(i-1,p+p-m-2);
			while(j>p&&a[j]<a[p]-a[i])j--;
			if(j<=n)as=(as+v*p2[n-j]%P)%P;
		}
	}
	printf("%lld\n",(p2[n]-as+P)%P);
}
inline void main(){
	p2[0]=1;for(int i=1;i<N;i++)p2[i]=p2[i-1]*2%P;
	F[0]=1;for(int i=1;i<N;i++)F[i]=F[i-1]*i%P;
	I[N-1]=ksm(F[N-1]);for(int i=N-1;i;i--)I[i-1]=I[i]*i%P;
	int T;scanf("%*d%d",&T);while(T--)slv();
}

}bool Med;int main(){
#ifdef IO
	freopen("B.in","r",stdin);
	freopen("data.out","w",stdout);
#endif
#ifdef TM
	atexit([]{fprintf(stderr,"%.lfms\n%lfMB\n",clock()*1000./CLOCKS_PER_SEC,(&Mbe-&Med)/1024./1024);});
#else
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
#endif
	MAOJUN::main();
	return 0;
}