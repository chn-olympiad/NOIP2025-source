#include<bits/stdc++.h>
#define sf scanf 
#define pf printf 
#define rep(x,y,z) for(int x=y;x<=z;x++) 
#define per(x,y,z) for(int x=y;x>=z;x--) 
using namespace std;
typedef long long ll;
namespace wing_heart {
	constexpr int N=5e3+7,M=1e4+7,mod=998244353,Mx=5e3;
	struct modint {
		int x;
		modint (int y=0) : x(y) {} 
		modint operator + (modint b) const { return x+b.x<mod ? x+b.x : x+b.x-mod; }
		modint operator - (modint b) const { return x-b.x>=0 ? x-b.x : x-b.x+mod; }
		modint operator * (modint b) const { return 1ll*x*b.x%mod; }
		modint &operator += (modint b) { return *this = *this + b; }
		modint &operator -= (modint b) { return *this = *this - b; }
		modint &operator *= (modint b) { return *this = *this * b; }
	}ans;
	modint ksm(modint a,int b=mod-2) {
		modint s=1;
		while(b) {
			if(b&1) s*=a;
			a*=a;
			b>>=1;
		}
		return s;
	}
	int testid,T;
	modint mi2[N],fac[N],ifac[N];
	void init() {
		mi2[0] = 1;
		rep(i,1,Mx) mi2[i] = mi2[i-1]+mi2[i-1];
		fac[0] = 1;
		rep(i,1,Mx) fac[i]=fac[i-1]*i;
		ifac[Mx] = ksm(fac[Mx]);
		per(i,Mx-1,0) ifac[i]=ifac[i+1]*(i+1);
	}
	modint binom(int n,int m) {
		if(m<0 || n<0) return 0;
		if(m>n) return 0;
		return fac[n]*ifac[m]*ifac[n-m];
	}
	int n,m;
	int rk[N];
	int a[N],b[N];
	bool cmp(int x,int y) { return a[x]==a[y] ? x<y : a[x]>a[y]; }
	void __solve() {
		sf("%d%d",&n,&m);
		rep(i,1,n) sf("%d",&a[i]), rk[i]=i;
		sort(rk+1,rk+n+1,cmp);
		rep(i,1,n) b[i] = a[rk[i]];
		ans = mi2[max(0,n-m)]; // 没有选择的 2
		int PJ = 1;
		rep(j,1,min(n,m)) { // 没有选择的 2，选择的区间内的第一个 2 是 j
			while(PJ<j || (PJ<n && (b[PJ+1]<<1)>b[j])) ++PJ;
			ans+=binom(PJ-j,m-(j-1))*mi2[n-PJ];
		} 
		int pi=0;
		int limi = min(n,m-1), limj = min(n,m-1);
		rep(i,1,limi) { // 最后一个选择的 2
			while(pi<i || (pi<n && (b[pi+1]<<1)>b[i])) ++pi;
			int pj = pi;
			// 选择的区间内，最后一个就是 2
			ans += binom(i-1,m-i-1)*mi2[n-i];
			rep(j,pi+1,n) { // 最后一个 1 的位置
				while(pj<j-1 && (b[j]<<1)<=b[pj+1]) ++pj;
				modint s=0;
				int x2 = m-pj-2;
				s = binom(i-1+j-pj-1,x2);
				ans+=s*mi2[n-j];
			}
		}
		pf("%d\n",ans.x);
	}
	void main() {
		sf("%d%d",&testid,&T);
		init();
		while(T--) {
			__solve();
		}
	}
}
int main() {
	#ifdef LOCAL 
	// freopen("in.txt","r",stdin);
	freopen("my.out","w",stdout);
	#else 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	#endif 
	wing_heart :: main();
}