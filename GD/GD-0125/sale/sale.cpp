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
const int N=5099,moder=998244353;
int add(int x,int y) { return x+y>=moder?x+y-moder:x+y; } int Add(int &x,int y) { return x=x+y>=moder?x+y-moder:x+y; }
int sub(int x,int y) { return x<y?x-y+moder:x-y; } int Sub(int &x,int y) { return x=x<y?x-y+moder:x-y; }
int kuai(int a,int b) { ull rey=1,temp=a; for(;b;b>>=1) { if(b&1) rey=rey*temp%moder; temp=temp*temp%moder; } return rey; }
bool ST;
int TID,T,n,m,pow2[N]={},C[N][N]={}; ll a[N]={};
bool DEBUG;
namespace taskBF {
	ll f[N]={},c[N]={}; int p[N]={};
	void solve() {
		int i,j,k,S,ans=0; ll sum;
		if(DEBUG) { printf("\nn=%d m=%d\n",n,m); printf("a: "); for(i=1;i<=n;++i) printf("%lld ",a[i]); printf("\n"); }
		// printf("a' "); for(i=1;i<=n;++i) printf("%lld ",a[i]>>1); printf("\n");
		for(S=0;S<(1<<n+1);S+=2) {
			memset(f,-63,(m+1)<<3),f[0]=0;
			for(i=1;i<=n;++i) {
				k=1+(S>>i&1);
				for(j=m-k;j>=0;--j)
					ckmax(f[j+k],f[j]+a[i]);
			}
			sum=0,k=m; for(i=1;i<=n;++i) p[i]=i,c[i]=a[i]*(S>>i&1?1:2);
			sort(p+1,p+1+n,[&](int x,int y){return c[x]==c[y]?a[x]>a[y]:c[x]>c[y];});
			for(i=1;i<=n;++i) {
				j=p[i];
				if(k>=1+(S>>j&1))
					k-=1+(S>>j&1),sum+=a[j];
			}
			for(i=0;i<m;++i) ckmax(f[m],f[i]);
			if(sum==f[m]) {
				++ans;
			} else {
				if(DEBUG) { printf("w: "); for(i=1;i<=n;++i) printf("%d ",1+(S>>i&1)); printf("\n");
					printf("p: "); for(i=1;i<=n;++i) printf("%d ",p[i]); printf("\n");
					printf("real=%lld actu=%lld\n",f[m],sum);
				}
			}
		}
		printf("%d\n",ans);
	}
}
namespace taskM2 {
	void solve() {
		int i,j,k,ans=pow2[n];
		for(i=2;i<=n;++i) if(a[i]<a[1]&&2*a[i]>a[1]) {
			j=upper_bound(a+1,a+1+n,a[1]-a[i],greater<ll>())-a;
			ckmax(j,i+1),Sub(ans,pow2[n-j+1]);
		}
		printf("%d\n",ans);
	}
}
namespace taskB {
	void solve() {
		int c1,i,j,ans=pow2[n];
		for(c1=(m&1?2:1);c1<m;c1+=2) {
			// printf("c1=%d\n",c1);
			for(i=1,j=1;i<=n;++i) {
				ckmax(j,i); while(j<n&&a[i]==a[j+1]) ++j;
				if(((m-c1)>>1)<=i-1&&c1-(i-1-(m-c1>>1))>0) {
					// printf("  i=%d pre2=%d suf1=%d %d*%d\n",i,(m-c1)>>1,c1-(i-1-(m-c1>>1)),C[i-1][(m-c1)>>1],C[n-i][c1-(i-1-(m-c1>>1))]);
					Sub(ans,(ull)C[i-1][(m-c1)>>1]*sub(C[n-i][c1-(i-1-(m-c1>>1))],C[j-i][c1-(i-1-(m-c1>>1))])%moder);
				}
			}
		}
		printf("%d\n",ans);
	}
}
int CC(int n,int m) { return 0<=m&&m<=n?C[n][m]:0; }
namespace taskRight {
	void solve() {
		int i,j,p1,p2,c,ex,t1,t2,t3,ans=pow2[n];
		a[0]=2e9+114514;
		if(DEBUG) { printf("Case 1\n"); }
		for(i=1,p1=p2=0;i<=n;++i) {
			while(a[p1+1]>a[i]) ++p1;
			while(a[p2+1]>=2*a[i]) ++p2;
			t1=p2;
			t2=p1-p2;
			t3=i-1-p1;
			if(DEBUG) printf("i=%d p1=%d p2=%d t1=%d t2=%d t3=%d\n",i,p1,p2,t1,t2,t3);
			for(ex=0;ex<=t2;++ex) {
				if(DEBUG) printf("  ex=%d: -= %d-%d\n",ex,CC(i-1-ex,m-2-2*ex-t1),CC(i-1-t2,m-2-2*ex-t1-(t2-ex)));
				Sub(ans,sub(CC(i-1-ex,m-2-2*ex-t1),CC(i-1-t2,m-2-2*ex-t1-(t2-ex))));
			}
		}
		if(DEBUG) printf("Case 2\n");
		for(i=1;i<n;++i) {
			p1=i; while(a[p1-1]<2*a[i]) --p1;
			if(DEBUG) printf("i=%d p1=%d\n",i,p1);
			for(j=i-1;j>=p1;--j) {
				t1=p1-1;
				t2=j-p1;
				t3=i-j-1;
				c=n-max<ll>(i+1,upper_bound(a+1,a+1+n,a[j]-a[i],greater<ll>())-a)+1;
				Sub(ans,(ull)sub(pow2[c],1)*CC(t1+t3+t2,m-2-t1-t2)%moder);
				if(DEBUG) printf("  j=%d t1=%d t2=%d t3=%d c=%d -= %d*%d\n",j,t1,t2,t3,c,sub(pow2[c],1),CC(t1+t3+t2,m-2-t1-t2));
			}
		}
		printf("%d\n",ans);
	}
}
bool ED;
int main()
{
	DEBUG=0;
	usefile("sale");
	int i,j,tot=0;
	for(i=pow2[0]=1;i<N;++i) pow2[i]=add(pow2[i-1],pow2[i-1]);
	for(i=0;i<N;++i) for(j=0;j<=i;++j) C[i][j]=!j||i==j?1:add(C[i-1][j-1],C[i-1][j]);
	read(TID,T);
	loop : --T,++tot;
	read(n,m);
	for(i=1;i<=n;++i) read(a[i]); sort(a+1,a+1+n,[&](ll x,ll y){return x>y;});
	if(m<=1||m==2*n-1||a[1]==a[n]) { printf("%d\n",pow2[n]); if(T) goto loop; else goto end; }
	if(m==2*n-2) { printf("%d\n",sub(pow2[n],(2*a[n]>a[n-1]&&a[n]<a[n-1]))); if(T) goto loop; else goto end; }
	if(m==2) { taskM2::solve(); if(T) goto loop; else goto end; }
	if(2*a[n]>a[1]) { taskB::solve(); if(T) goto loop; else goto end; }
	// printf("%d: ",tot);
	if(TID<=5)
		taskBF::solve();
	else
		taskRight::solve();
	if(T) goto loop;
	end : ;
	cerr<<"Use time: "<<(double)clock()/CLOCKS_PER_SEC*1000.0<<"ms"<<endl;
	cerr<<"Use memory: "<<((&ED)-(&ST))/1048576.0<<"MiB"<<endl;
	cerr<<"MAX memory: "<<512<<"MiB"<<endl;
	return 0;
}