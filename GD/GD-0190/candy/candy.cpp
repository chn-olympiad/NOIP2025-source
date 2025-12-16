// 证明我参赛了 

#include<bits/stdc++.h>
using namespace std;

#define int long long
#define x first
#define y second
#define p(x,y) pair<x,y>
#define ve(x) vector<x>
#define L(i,l,r) for(int i=(l);i<=(r);i++)
#define R(i,r,l) for(int i=(r);i>=(l);i--)
#define wr(...) printf(__VA_ARGS__)
#define siz(x) ((int)(x).size())
#define me(x,v) memset(x,v,sizeof(x))

#ifdef DGR
#define dwr(...) printf(__VA_ARGS__)
#define ast(expr) assert(expr)
#else
#define dwr
#define ast
#endif

char gc() {
	return getchar();
}
int rd() {
	int ret=0,sgn=0,c=gc();
	while(c<'0'||c>'9') {
		sgn|=(c=='-');
		c=gc();
	}
	while(c>='0'&&c<='9') {
		ret=ret*10+c-'0';
		c=gc();
	}
	return sgn?-ret:ret;
}

using sint =signed;
using ll=long long ;
using ull=unsigned long long;
using bint=__int128;

template<typename T>
void chkmax(T& x,T y) {
	x=max(x,y);
}
template<typename T>
void chkmin(T& x,T y) {
	x=min(x,y);
}

constexpr int N=1e6+7;

int n,m;
p(int,int) ca[N];
int sum[N];
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	n=rd(),m=rd();

	L(i,1,n) {
		ca[i].x=rd(),ca[i].y=rd();
	}

	sort(ca+1,ca+1+n,[](auto x,auto y){
		return x.x+x.y<y.x+y.y; 
	});
	
	sort(ca+2,ca+1+n,[](auto x,auto y){
		return x.x<y.x;
	});
	
	L(i,2,n){
		sum[i]=sum[i-1]+ca[i].x;
	}
	
	int s1=ca[1].x+ca[1].y; 
	int d=m/s1;
	int ans=d*2;
	L(i,1,n){
		int s2=sum[i]-sum[1];
		int d0=d;
		if(d*s1+s2>m){
			d0=(m-s2)/s1;
		}
		chkmax(ans,d0*2+i-1+((m-s1*d0-s2)>ca[1].x));
	}
	
	wr("%lld\n",ans);
	return 0;
}
