#include<bits/stdc++.h>
#define gt getchar
#define pt putchar
#define fst first
#define scd second
#define SZ(s) ((int)s.size())
#define all(s) s.begin(),s.end()
typedef long long ll;
typedef unsigned long long ull;
typedef double db;
typedef long double ld;
#define int long long
const int N=5e4+5;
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
int n,a[N],q,st[N][22],L[N],R[N];
inline void init(){
	for(int j=0;(1<<j)<=n;++j){
		for(int i=1;i+(1<<j)-1<=n;++i){
			st[i][j]=-1e18;
		}
	} 
}
inline void upd(int l,int r,int w){
	int k=__lg(r-l+1);
	chkmax(st[l][k],w),chkmax(st[r-(1<<k)+1][k],w);
}
inline void down(){
	for(int j=__lg(n);j;--j){
			for(int i=1;i+(1<<j)-1<=n;++i){
			chkmax(st[i][j-1],st[i][j]);
			chkmax(st[i+(1<<(j-1))][j-1],st[i][j]);
		}
	}
}
namespace Sub1{
	const int M=3005;
	int w[M][M];
	inline void solve(){
		for(int i=1;i<=n;++i){
			init();
			for(int j=1;j+i-1<=n;++j) upd(j,j+i-1,a[j+i-1]-a[j-1]);
			down();
			for(int j=1;j<=n;++j) w[i][j]=st[j][0];
		}
		for(int _=1;_<=q;++_){
			ull ans=0;
			for(int i=1;i<=n;++i){
				int mx=-1e18;
				for(int j=L[_];j<=R[_];++j) chkmax(mx,w[j][i]);
				ans^=((ull)mx*i); 
			}
			println(ans);
		}
	}
}
namespace Sub2{
	inline bool check(){
		for(int i=1;i<=q;++i) if(R[i]>32) return 0;
		return 1;
	}
	int w[33][N];
	inline void solve(){
		for(int i=1;i<=32;++i){
			init();
			for(int j=1;j+i-1<=n;++j) upd(j,j+i-1,a[j+i-1]-a[j-1]);
			down();
			for(int j=1;j<=n;++j) w[i][j]=st[j][0];
		}
		for(int _=1;_<=q;++_){
			ull ans=0;
			for(int i=1;i<=n;++i){
				int mx=-1e18;
				for(int j=L[_];j<=R[_];++j) chkmax(mx,w[j][i]);
				ans^=((ull)mx*i); 
			}
			println(ans);
		}
	}
}
namespace Sub3{
	int w[N];
	inline void solve(){
		for(int _=1;_<=q;++_){
			for(int i=1;i<=n;++i) w[i]=-1e18;
			for(int i=L[_];i<=R[_];++i){
				init();
				for(int j=1;j+i-1<=n;++j) upd(j,j+i-1,a[j+i-1]-a[j-1]);
				down();
				for(int j=1;j<=n;++j) chkmax(w[j],st[j][0]);
			}
			ull ans=0;
			for(int i=1;i<=n;++i) ans^=((ull)w[i]*i);
			println(ans);
		}
	}
}
#define file(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
signed main(){
	file("query");
	read(n);
	for(int i=1;i<=n;++i) read(a[i]),a[i]+=a[i-1];
	read(q);
	for(int i=1;i<=q;++i) read(L[i],R[i]);
	if(n<=3000&&q<=50) Sub1::solve(); 
	else if(Sub2::check()) Sub2::solve();
	else Sub3::solve();
	return 0;
}
