#include<algorithm>
#include<iostream>
#include<assert.h>
#include<cstring>
#include<cstdlib>
#include<vector>
#include<cstdio>
#include<bitset>
#include<queue>
#include<ctime>
#include<cmath>
#include<set>
#include<map>
#define infile(filename) freopen(filename".in","r",stdin)
#define outfile(filename) freopen(filename".out","w",stdout)
#define usefile(filename) infile(filename),outfile(filename)
using namespace std; typedef long long ll; typedef unsigned long long ull;
inline char gc() { static const int BUF=1<<20; static char ch[BUF]={},*l=ch,*r=ch; return (l==r&&(r=(l=ch)+fread(ch,1,BUF,stdin),l==r))?EOF:*l++; }
template <typename T> void read(T &a) { static char ch,fushu; a=fushu=0; do ch=gc(); while(ch!='-'&&(ch<48||ch>57)); if(ch=='-') fushu=1,ch=gc(); do a=(a<<3)+(a<<1)+(ch^48),ch=gc(); while(ch>47&&ch<58); if(fushu) a=-a; }
template <typename T,typename ...Args> void read(T &a,Args &...args) { read(a),read(args...); }
template <typename T> void ckmax(T &a,T b) { if(a<b) a=b; }
template <typename T> void ckmin(T &a,T b) { if(b<a) a=b; }
const int N=50099,Q=1100,LogN=17; const ll inf=1e18;
bool ST;
int n,q,L[Q]={},R[Q]={}; ll a[N]={},s[N]={},ans[N]={},maxn[N][LogN]={}; ull OUTPUT[Q]={};
struct ST {
	ll st[32][6];
	void build() {
		int i,j;
		for(j=1;(1<<j)<=32;++j)
			for(i=0;i+(1<<j)-1<32;++i)
				st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
	}
	ll query(int l,int r) {
		int k=__lg(r-l+1);
		return max(st[l][k],st[r-(1<<k)+1][k]);
	}
} st[N];
ll Maxn(int l,int r) {
	if(l>r) return -inf;
	int k=__lg(r-l+1);
	return max(maxn[l][k],maxn[r-(1<<k)+1][k]);
}
namespace taskA {
	ll val[N]={}; int w[N]={};
	ull solve(int len) {
		ull rey=0; int i,l,r;
		for(i=1;i<=n-len+1;++i) val[i]=s[i+len-1]-s[i-1];
		for(i=1,l=1,r=0;i<=n;++i) {
			while(l<=r&&w[l]<=i-len) ++l;
			if(i<=n-len+1) {
				while(l<=r&&val[w[r]]<=val[i]) --r;
				w[++r]=i;
			}
			ans[i]=val[w[l]];
		}
		for(i=1;i<=n;++i) rey^=ull(ans[i])*i;
		return rey;
	}
}
namespace taskB {
	ull solve(int L,int R) {
		ull rey=0; int i;
		for(i=1;i<=n;++i) rey^=ull(st[i].query(L-1,R-1))*i;
		return rey;
	}
}
ull solve(int L,int R) {
	if(n>=32&&R<=32) return taskB::solve(L,R);
	if(L==R) return taskA::solve(L);
	ull rey=0; int i,l;
	for(i=1;i<=n;++i) {
		ans[i]=-inf;
		for(l=max(1,i-R+1);l<=i&&l+L-1<=n;++l)
			ckmax(ans[i],Maxn(max(i,l+L-1),min(n,l+R-1))-s[l-1]);
	}
	for(i=1;i<=n;++i) rey^=ull(ans[i])*i;
	return rey;
}
bool ED;
int main()
{
	usefile("query");
	int i,j;
	read(n);
	for(i=1;i<=n;++i) read(a[i]),s[i]=s[i-1]+a[i];
	read(q);
	for(i=1;i<=q;++i) read(L[i],R[i]);
	for(i=1;i<=n;++i) maxn[i][0]=s[i];
	for(j=1;(1<<j)<=n;++j) for(i=1;i+(1<<j)-1<=n;++i)
		maxn[i][j]=max(maxn[i][j-1],maxn[i+(1<<j-1)][j-1]);
	if(n>=32) {
		for(i=1;i<=32;++i) {
			taskA::solve(i);
			for(j=1;j<=n;++j)
				st[j].st[i-1][0]=ans[j];
		}
		for(i=1;i<=n;++i) st[i].build();
	}
	for(i=1;i<=q;++i) OUTPUT[i]=solve(L[i],R[i]);
	for(i=1;i<=q;++i) printf("%llu\n",OUTPUT[i]);
	cerr<<"Use time: "<<(double)clock()/CLOCKS_PER_SEC*1000.0<<"ms"<<endl;
	cerr<<"Use memory: "<<((&ED)-(&ST))/1048576.0<<"MiB"<<endl;
	cerr<<"MAX memory: "<<512<<"MiB"<<endl;
	return 0;
}