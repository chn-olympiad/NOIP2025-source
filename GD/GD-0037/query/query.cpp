#include <bits/stdc++.h>
#define pb push_back
#define fi first
#define se second
using namespace std; bool MEM;
using ll=long long; using ld=long double;
using ull=unsigned long long;
using pii=pair<int,int>; using pll=pair<ll,ll>;
const int I=1e9;
const ll J=1e18,N=5e4+7,Q=1027;
ll n,q,a[N],sum[N],ans[N];
pll b[Q];
ll qq[N],ql,qr,res[N];
void solve(ll o) {
	ql=1,qr=0;
	for (ll i=1;i<=n;i++) {
		while (ql<=qr&&qq[ql]<i) ql++;
		if (i<=n-o+1) while (ql<=qr&&sum[i+o-1]-sum[i-1]>=sum[qq[qr]]-sum[qq[qr]-o]) qr--;
		qq[++qr]=i+o-1;
		res[i]=sum[qq[ql]]-sum[qq[ql]-o];
	}
//	for (ll i=1;i<=n;i++) printf(" %lld",res[i]); printf("\n");
}
void prt() {
	ull ret=0;
	for (ll i=1;i<=n;i++) ret^=(ull)ans[i]*(ull)i;
	cout<<ret<<"\n";
}
namespace solve1 {
	const ll N=3007,L=9007;
	ll ans[N][N];
	struct sgt {
		ll t[L];
		void pup(ll p) { t[p]=max(t[p<<1],t[p<<1|1]); }
		void ini(ll *a,ll p=1,ll l=1,ll r=n) {
//			assert(p<L);
			if (l==r) return t[p]=a[l],void();
			ll mid=l+r>>1; ini(a,p<<1,l,mid),ini(a,p<<1|1,mid+1,r),pup(p); 
		}
		ll que(ll x,ll y,ll p=1,ll l=1,ll r=n) {
			if (x<=l&&r<=y) return t[p];
			ll mid=l+r>>1,ret=-J;
			if (x<=mid) ret=que(x,y,p<<1,l,mid);
			if (y>mid) ret=max(ret,que(x,y,p<<1|1,mid+1,r));
			return ret;
		}
	} T[N];
	void mian() {
		for (ll i=1;i<=n;i++) {
			solve(i);
			for (ll j=1;j<=n;j++) ans[j][i]=res[j];
		}
//		for (ll i=1;i<=n;i++) for (ll j=1;j<=n;j++) {
//			ll l=max(i-j+1,1ll),r=min(i,n-j+1); ans[i][j]=-J;
//			for (ll k=l;k<=r;k++) ans[i][j]=max(ans[i][j],sum[k+j-1]-sum[k-1]);
//		}
		for (ll i=1;i<=n;i++) T[i].ini(ans[i]);
		for (ll o=1;o<=q;o++) {
			ll l=b[o].fi,r=b[o].se; ull ret=0;
			for (ll i=1;i<=n;i++) ::ans[i]=T[i].que(l,r);
			prt();
		}
	}
}
namespace solve2 {
	void mian() {
		for (ll o=1;o<=q;o++) { ll l=b[o].fi,r=b[o].se;
			solve(l);
			for (ll i=1;i<=n;i++) ans[i]=res[i];
			prt();
		}
	}
}
namespace solve3 {
	const ll K=33,L=207;
	ll ans[N][K],m;
	struct sgt {
		ll t[L];
		void pup(ll p) { t[p]=max(t[p<<1],t[p<<1|1]); }
		void ini(ll *a,ll p=1,ll l=1,ll r=m) {
//			assert(p<L);
			if (l==r) return t[p]=a[l],void();
			ll mid=l+r>>1; ini(a,p<<1,l,mid),ini(a,p<<1|1,mid+1,r),pup(p); 
		}
		ll que(ll x,ll y,ll p=1,ll l=1,ll r=m) {
			if (x<=l&&r<=y) return t[p];
			ll mid=l+r>>1,ret=-J;
			if (x<=mid) ret=que(x,y,p<<1,l,mid);
			if (y>mid) ret=max(ret,que(x,y,p<<1|1,mid+1,r));
			return ret;
		}
	} T[N];
	void mian() {
		m=min(n,32ll);
		for (ll i=1;i<=m;i++) {
			solve(i);
			for (ll j=1;j<=n;j++) ans[j][i]=res[j];
		}
//		for (ll i=1;i<=n;i++) for (ll j=1;j<=n;j++) {
//			ll l=max(i-j+1,1ll),r=min(i,n-j+1); ans[i][j]=-J;
//			for (ll k=l;k<=r;k++) ans[i][j]=max(ans[i][j],sum[k+j-1]-sum[k-1]);
//		}
		for (ll i=1;i<=n;i++) T[i].ini(ans[i]);
		for (ll o=1;o<=q;o++) {
			ll l=b[o].fi,r=b[o].se; ull ret=0;
			for (ll i=1;i<=n;i++) ::ans[i]=T[i].que(l,r);
			prt();
		}
	}
}
void mian() {
	scanf("%lld",&n);
	for (ll i=1;i<=n;i++) scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i];
	bool typea=1,typeb=1;
	scanf("%lld",&q);
	for (ll i=1;i<=q;i++) scanf("%lld%lld",&b[i].fi,&b[i].se),typea&=b[i].fi==b[i].se,typeb&=b[i].se<=32;
	if (n<=3000) return solve1::mian();
	if (typea) return solve2::mian();
	if (typeb) return solve3::mian();
}
bool ORY; int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	while (1)
//	int t; for (scanf("%d",&t);t--;)
	mian();
	cerr<<"\n"<<abs(&MEM-&ORY)/1048576<<"MB";
	return 0;
}
/*
n<=5e4，q<=1024，2s 
求包含 i 的极好区间的权值和最大值。
每次给出 [L_i,R_i]，表示极好区间的限制为大小在 [L_i,R_i] 中间。
哦，有负数。

这个数据范围真是阴间到一定程度了，感觉自己会的任何 ds 技巧都套不上去。 
n 比较小的话，可能有对 n 分块的操作。 

感觉有点拿不准，按部分分想吧。
#1~3 预处理每个位置的 L_i=R_i 的答案。ok 15 
#4 
#5
#A：极好区间就 n 个。每次跑个单调队列？ ok 10
#B：r<=32 按 #1~3 的方法做即可 ok 15
#C：L<=16 且 R>=n-1000
#D：L>n/2
所有极好区间都会跨过一个分界点，尝试在那上面处理。

如果从挖掉前后缀的角度考虑呢？
本质上，好像没区别…… 

总感觉有一些我不知道的简单方法能处理这个东西。

应该还是存在一些支配对之类的东西。

考虑做一个诡异分块
按 B 分块，然后枚举某个长度为 kB 块区间被完全覆盖，预处理每个 k 的答案 v_{i,k} 
那么 v_{k,i} 处理到的长度区间为 [kB,k+2B]
每次询问时，先给每个 i 一个区间 max 结果，再 O(B) 次额外处理若干个 L_i=R_i
为了应对 O(nq) 的东西，需要把块长调得很小

时间应该只够，尝试把这个分块实现出来，加上拼一个 t3 的 m=2 了。
祝我好运。 

感觉，不行。这个分块怎么都没有过的道理。

还有就是这个 |a_i|<=1e5 是什么用意啊？它也防不住要开 long long 啊为什么搞这个范围。
 
考虑我们实际上不需要预处理那么多东西？
把询问离线，那我们实际上知道每个询问想求的块数区间
只有 O(q) 段。
怀疑可以基于这个做一些 O(n^2/B^2) 的操作。 

*/
