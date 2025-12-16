#include <bits/stdc++.h>
using namespace std;
#define fo(i,l,r) for(int i=(l);i<=(r);++i)
#define fd(i,r,l) for(int i=(r);i>=(l);--i)
#define fu(i,l,r) for(int i=(l);i<(r);++i)
using ll = long long;
using ull = unsigned long long;
using pi = pair<int,int>;
using vi = vector<int>;
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
namespace fastio {
    const int sz=1<<20;
    char buf[sz],*p1=buf,*p2=buf;
    #define getc() (p1==p2 && (p2=(p1=buf)+fread(buf,1,sz,stdin), p1==p2) ? EOF : *p1++)
    template<typename T> inline void read(T &x) {
        x=0; char ch=getc(),neg=0;
        while(ch<'0'||ch>'9') {
            if(ch=='-') neg=1;
            ch=getc();
        }
        while(ch>='0'&&ch<='9') x=(x*10)+(ch^48),ch=getc();
        if(neg) x=-x;
    }
};
using fastio::read;


const int mod=998244353;
const int N=5005;
void inc(int &x,const int &y) {x+=y; if(x>=mod) x-=mod; }
int mul(const int &x,const int &y) {return (ull)x*y%mod;}
int add(const int &x,const int &y) {return x+y>=mod  ? x+y-mod :x+y;}
int pow1(int x,int y) {
	int res=1;
	for(;y;y>>=1,x=mul(x,x)) if(y&1) res=mul(res,x);
	return res;
}
int fac[N],inv[N],pw[N];
int binom(int x,int y) {
	if(x<y||x<0||y<0) return 0;
	return mul(mul(fac[x],inv[y]),inv[x-y]);
}
int cid;
int n,m,a[N];
void Main() {
    read(n), read(m);
    fo(i,1,n) read(a[i]);
	sort(a+1,a+1+n,greater<>());
	fac[0]=inv[0]=pw[0]=1;
	fo(i,1,n) {
		fac[i]=mul(fac[i-1],i);
		inv[i]=mul(inv[i-1],fac[i]);
		pw[i]=mul(2,pw[i-1]);
	}
	inv[n]=pow1(inv[n],mod-2);
	fd(i,n,1) {
		int t=inv[i-1];
		inv[i-1]=mul(inv[i],fac[i]);
		inv[i]=mul(inv[i],t);
	}
	int ans=0;
	fo(i,1,n) {
		int l=i+1,r=n,L=n+1;
		while(l<=r) {
			int mid=(l+r)>>1;
			if(a[i]>=2*a[mid]) L=mid,r=mid-1;
			else l=mid+1;
		}
		int res=n+1;
		fo(j,i+1,n) {
			while(res>i+1&&a[res-1]+a[j]<a[i]) --res;
			if(a[i]<2*a[j]&&a[j]<a[i]) 
				inc(ans,mul(binom(j-2,m-1-i),pw[n-max(j+1,max(res,L))+1]));
		}

		// fo(j,i+1,n) if(a[i]<2*a[j]&&a[j]<a[i]) {
		// 	int l=j+1,r=n;
		// 	int r2=n+1;
		// 	while(l<=r) {
		// 		int mid=(l+r)>>1;
		// 		if(a[i]>=2*a[mid]&&a[mid]+a[j]<a[i]) r2=mid,r=mid-1;
		// 		else l=mid+1;
		// 	}
		// 	inc(ans,mul(binom(j-2,m-1-i),pw[n-r2+1]));
		// }
	}
	ans=(pw[n]-ans+mod)%mod;
	printf("%d\n",ans);
}


signed main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int Test=1;
    read(cid),read(Test);
    while(Test--) {
		Main();
    }
}