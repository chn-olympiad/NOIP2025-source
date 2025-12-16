#include<bits/stdc++.h>
#define gt getchar
#define pt putchar
#define fst first
#define scd second
#define SZ(s) ((int)s.size())
#define all(s) s.begin(),s.end()
#define eb emplace_back
typedef long long ll;
typedef unsigned long long ull;
typedef double db;
typedef long double ld;
const int N=5005;
const int M=1e6+5;
const int mod=998244353;
using namespace std;
typedef pair<int,int> pii;
template<class T,class I> inline bool chkmax(T &a,I b){return a<b?a=b,1:0;}
template<class T,class I> inline bool chkmin(T &a,I b){return a>b?a=b,1:0;}
inline bool __(char ch){return ch>=48&&ch<=57;}
template<class T> inline void read(T &x){
	x=0;bool sgn=0;char ch=gt();
	while(!__(ch)) sgn|=(ch=='-'),ch=gt();
	while(__(ch)) x=(x<<1)+(x<<3)+(ch&15),ch=gt();
	if(sgn) x=-x;
}
template<class T,class ...I> inline void read(T &x,I &...x1){
	read(x);
	read(x1...);
}
template<class T> inline void print(T x){
	static char stk[70];static short top=0;
	if(x<0) pt('-');
	do{stk[++top]=((x>=0)?(x%10+48):(-(x%10)+48)),x/=10;}while(x);
	while(top) pt(stk[top--]);
}
template<class T> inline void printsp(T x){
	print(x);
	putchar(' ');
}
template<class T> inline void println(T x){
	print(x);
	putchar('\n');
}
int c,T,n,m,a[N];
inline void add(int &a,int b){
	a+=b;
	if(a>=mod) a-=mod;
}
inline void del(int &a,int b){
	a-=b;
	if(a<0) a+=mod;
}
int pw[M],fac[M],ifac[M];
inline int ksm(int a,int b){
	int res=1;a%=mod;
	while(b){
		if(b&1) res=1ll*res*a%mod;
		a=1ll*a*a%mod,b>>=1; 
	}
	return res;
}
inline int inv(int x){return ksm(x,mod-2);}
inline void init(int n){
	pw[0]=fac[0]=1;
	for(int i=1;i<=n;++i) pw[i]=pw[i-1]*2%mod,fac[i]=1ll*fac[i-1]*i%mod;
	ifac[n]=inv(fac[n]);
	for(int i=n;i>=1;--i) ifac[i-1]=1ll*ifac[i]*i%mod;
}
inline int binom(int n,int m){
	if(n<0||m<0||n<m) return 0;
	return 1ll*fac[n]*ifac[m]%mod*ifac[n-m]%mod;
}
int DX[N],DY[N];
inline void solve(){
	read(n,m);
	for(int i=1;i<=n;++i) read(a[i]);
	sort(a+1,a+n+1,greater<int>());
	a[n+1]=0;
	int ans=pw[n];
	for(int k=1;k<=n;++k){
		vector<int> L,R;
		for(int j=1;j<=n+1;++j){
			if(j==k) continue;
			if(pii(a[j]*2,a[j])>pii(a[k],a[k])) L.eb(j);
			else R.eb(j);
		}
		reverse(all(R));
		int it=-1,cnt2=0;
		int x=0,y=0;
		for(int j:L){
			if(pii(a[j],j)>=pii(a[k],k)) x++;
			else y++;
		}
		int dx=0,dy=0,q=0;
		DX[SZ(L)]=DY[SZ(L)]=0;
		for(int p=SZ(L)-1;~p;--p){
			DX[p]=DX[p+1],DY[p]=DY[p+1];
			int i=L[p];
			if(pii(a[i],i)>=pii(a[k],k)) DX[p]++;
			else DY[p]++;
		}
		for(int p=0;p<SZ(L);++p){
			if(p){
				if(a[L[p]]==a[L[p-1]]){
					if(pii(a[L[p-1]],L[p-1])>=pii(a[k],k)) dx++;
					else dy++;
				}
				else dx=dy=0;
			}
			int i=L[p];
			int nx=x,ny=y,need=m-2;
			if(pii(a[i],i)>=pii(a[k],k)) nx--;
			else ny--;
			if(q==p) q++;
			while(q<SZ(L)&&a[L[q]]==a[i]) q++;
			need-=dx+DX[q],nx-=dx+DX[q],ny-=dy+DY[q];
			if(need<nx) continue;
			need-=nx;
			int cnt1=binom(nx+ny,need);
			while(it+1<SZ(R)&&a[i]+a[R[it+1]]<a[k]){
				it++;
				add(cnt2,pw[max(0,it-1)]);
			}
			del(ans,1ll*cnt1*cnt2%mod);
		}
	}
	println(ans);
}
#define file(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
signed main(){
	file("sale");
	init(1e6);
	read(c,T);
	while(T--) solve();
	return 0;
}
