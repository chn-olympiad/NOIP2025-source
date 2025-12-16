#include<bits/stdc++.h>
using namespace std;
#define int long long
#define re register
#define il inline
#define pii pair<int,int>
#define x first
#define y second
#define rd read()
#define gc getchar()
#define debug() puts("-----------")

namespace yzqwq{
	il int read(){
		int x=0,f=1;char ch=gc;
		while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=gc;}
		while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=gc;
		return x*f;
	}
	il int qmi(int a,int b,int p){
		int res=1;
		while(b){
			if(b&1) res=res*a%p;
			a=a*a%p,b>>=1;
		}
		return res;
	}
	il int gcd(int a,int b){
		if(!b) return a;
		return gcd(b,a%b);
	}
	il void exgcd(int a,int b,int &x,int &y){
		if(!b) return x=1,y=0,void(0);
		exgcd(b,a%b,y,x);
		y-=a/b*x;
		return ;
	}
	mt19937 rnd(time(0));
}
using namespace yzqwq;

bool f1;
const int N=5002,p=998244353;
int n,m;
int a[N],b[N],id[N];
int f[N][N][2];
int fac[N],inv[N];
int __[N];
bool f2;

il int C(int n,int m){
	if(n<m||m<0) return 0;
	return fac[n]*inv[m]%p*inv[n-m]%p;
}
il void init(){
	__[0]=1;
	for(re int i=1;i<N-1;++i) __[i]=__[i-1]*2%p;
	fac[0]=1;
	for(re int i=1;i<N;++i) fac[i]=fac[i-1]*i%p;
	for(re int i=0;i<N;++i) inv[i]=qmi(fac[i],p-2,p);
	return ;
}

il void solve(){
	n=rd,m=rd;
	for(re int i=1;i<=n;++i) a[i]=rd,b[i]=0;
	sort(a+1,a+n+1);
	for(re int i=0;i<=n+1;++i)
	for(re int j=0;j<=m+1;++j) 
	for(re int k=0;k<=1;++k) f[i][j][k]=0;
	f[n+1][0][0]=1;
	for(re int i=n;i>=1;--i)
	for(re int j=0;j<=min(2*((n-i+1)-1),m);++j){
		f[i][j+1][0]=(f[i][j+1][0]+f[i+1][j][0])%p;
		f[i][j+2][0]=(f[i][j+2][0]+f[i+1][j][0])%p;
		f[i][j][1]=(f[i][j][1]+f[i+1][j][0])%p;
		f[i][j+1][1]=(f[i][j+1][1]+f[i+1][j][1])%p;
		f[i][j][1]=(f[i][j][1]+f[i+1][j][1])%p;
	}
	int Res=0;
	a[n+1]=1e18;a[0]=0;
	int lst=n+1;
	for(re int i=n;i>=1;--i){
		while(a[lst-1]>=2*a[i]&&lst-1>=1) --lst;
		int delta=0;
		for(re int x=0;x<=lst-i-1&&m-2-x>=0;++x){
			int fuc=C(lst-i-1,x);
			int mm=m-2-x;
			delta=(delta+fuc*f[lst][mm][1]%p)%p;
		}
		int k=n+1;
		for(re int j=i-1;j>=0;--j){
			while(a[i]+a[j]<a[k-1]&&k-1>=1) --k;
			int res=0;
			if(k<lst){
				for(re int x=0;x<=k-i-1&&m-2-x>=0;++x){
					int fuc=C(k-i-1,x);
					int mm=m-2-x;
					res=(res+fuc*(f[k][mm][1]))%p;
				}
				res=(res-delta+p)%p;
			}res=res*__[max(0ll,j-1)]%p;
			Res=(Res+res)%p;
		}
	}
	cout<<(__[n]-Res+p)%p<<"\n";
	return ;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	int c=rd,t=rd;while(t--)
	solve();
	return 0;
}
//ÒªÓÀÔ¶ ×öÅóÓÑ

