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
const int N=1e5+5;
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
int n;
ll m,a[N],b[N];
#define file(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
signed main(){
	file("candy");
	read(n,m);
	ll mn=1e18;
	for(int i=1;i<=n;++i) read(a[i],b[i]),chkmin(mn,a[i]+b[i]);
	sort(a+1,a+n+1);
	ll ans=m/mn*2,sum=0;
	for(int i=1;i<=n;++i){
		sum+=a[i];
		if(sum>m) break;
		chkmax(ans,i+(m-sum)/mn*2);
	}
	println(ans);
	return 0;
}
