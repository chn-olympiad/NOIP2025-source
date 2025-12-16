#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/hash_policy.hpp>
#define y0 yy0
#define y1 yy1
#define yn yyn
#define j0 jj0
#define j1 jj1
#define jn jjn
#define PY puts("Yes")
#define PN puts("No")
#define PW puts("-1")
#define P0 puts("0")
#define P__ puts("")
#define PU puts("-------------------")
#define deb(val) cerr<<#val<<'='<<val<<' '
#define debl(val) cerr<<#val<<'='<<val<<'\n'
#define rep(a,b,c) for(int a=(b);a<=(c);++a)
#define per(a,b,c) for(int a=(b);a>=(c);--a)
#define reprange(a,b,c,d) for(int a=(b);a<=(c);a+=(d))
#define perrange(a,b,c,d) for(int a=(b);a>=(c);a-=(d))
#define graph(i,j,k,l) for(int i=k[j];i;i=l[i].nxt)
#define mp make_pair
#define fi first
#define se second
#define il inline
#define pb emplace_back
#define un using namespace
#define all(x) x.begin(),x.end()
#define pc putchar
#define mem(x,y) memset(x,y,sizeof x)
#define lson(p) ((p)<<1)
#define rson(p) ((p)<<1|1)
#define lowbit(p) ((p)&-(p))
//#define double long double
//#define int long long
//#define int __int128
using namespace std;
using namespace __gnu_pbds;
template<typename T1,typename T2>inline bool ckmx(T1 &x,T2 y){return x>=y?0:(x=y,1);}
template<typename T1,typename T2>inline bool ckmn(T1 &x,T2 y){return x<=y?0:(x=y,1);}
using i64=long long;
using u64=unsigned long long;
using i128=__int128;
using pii=pair<int,int>;
inline auto rd(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}return x*f;
}
template<typename T>inline void write(T x,char ch='\n'){
	if(x<0)putchar('-'),x=-x;
	int y=0;static char z[50];
	while(x||!y)z[y++]=x%10+48,x/=10;
	while(y--)putchar(z[y]);if(ch)putchar(ch);
}
bool Mbg;
const int mod=998244353;
template<typename T1,typename T2>inline void adder(T1 &x,T2 y){x+=y,x=x>=mod?x-mod:x;}
template<typename T1,typename T2>inline void suber(T1 &x,T2 y){x-=y,x=x<0?x+mod:x;}
const int maxn=5e4+5,maxq=1030,inf=0x3f3f3f3f;
const i64 llinf=0x3f3f3f3f3f3f3f3f;
int n,Q,a[maxn];
i64 s[maxn];
int L[maxq],R[maxq];
namespace sub1{
	vector<i64>ans[maxn];
	u64 val[maxn];
	i64 que[maxn];
	int pue[maxn],hd,tl;
	i64 b[maxn],c[maxn];
	void main(){
		int mxlen=0;
		rep(i,1,Q)ckmx(mxlen,R[i]);
		rep(i,1,n)ans[i].assign(mxlen+1,-llinf);
		rep(len,1,mxlen){
			hd=1,tl=0;
			rep(l,1,n){
				int r=l+len-1;
				if(r<=n){
					i64 sum=s[r]-s[l-1];
					while(hd<=tl&&sum>que[tl])--tl;
					que[++tl]=sum,pue[tl]=r;
				}
				while(hd<=tl&&pue[hd]<l)++hd;
				ans[l][len]=que[hd];
			}
		}
		const int B=ceil(sqrt(mxlen));
		auto bel=[&](int x){return (x-1)/B+1;};
		auto lft=[&](int x){return (x-1)*B+1;};
		auto rht=[&](int x){return min(x*B,mxlen);};
		rep(p,1,n){
			rep(i,1,mxlen)b[i]=ans[p][i],c[i]=-llinf;
			int num=(mxlen-1)/B+1;
			rep(i,1,num)rep(j,lft(i),rht(i))ckmx(c[i],b[j]);
			rep(_,1,Q){
				int l=L[_],r=R[_];
				i64 res=-llinf;
				if(bel(l)==bel(r)){
					rep(i,l,r)ckmx(res,b[i]);
				}else{
					rep(i,l,rht(bel(l)))ckmx(res,b[i]);
					rep(i,lft(bel(r)),r)ckmx(res,b[i]);
					rep(i,bel(l)+1,bel(r)-1)ckmx(res,c[i]);
				}
				val[_]^=1ull*p*res;
			}
		}
		rep(i,1,Q)write(val[i]);
	}
}
inline void solve_the_problem(){
	n=rd();
	rep(i,1,n)a[i]=rd(),s[i]=s[i-1]+a[i];
	Q=rd();
	rep(i,1,Q)L[i]=rd(),R[i]=rd();
	return sub1::main();
}
bool Med;
signed main(){
	freopen("query.in","r",stdin);freopen("query.out","w",stdout);
//	freopen("query3.in","r",stdin);freopen("out.out","w",stdout);
	fprintf(stderr,"%.3lfMB\n",(&Mbg-&Med)/1048576.0);
//	double bgqwq=clock();
	int _=1;
	rep(__,1,_)solve_the_problem();
//	fprintf(stderr,"%.0lfms\n",clock()-bgqwq);
}
/*

*/

