#include<algorithm>
#include<iostream>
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
const int N=100099;
bool ST;
int n; ll m,x[N]={},y[N]={},pre[N]={};
bool ED;
int main()
{
	usefile("candy");
	int i; ll ans=0,minn=1e18;
	read(n,m);
	for(i=1;i<=n;++i)
		read(x[i],y[i]),ckmin(minn,x[i]+y[i]);
	sort(x+1,x+1+n);
	for(i=1;i<=n;++i) pre[i]=pre[i-1]+x[i];
	for(i=0;i<=n;++i) if(pre[i]<=m)
		ckmax(ans,i+(m-pre[i])/minn*2);
	printf("%lld\n",ans);
	// cerr<<"Use time: "<<(double)clock()/CLOCKS_PER_SEC*1000.0<<"ms"<<endl;
	// cerr<<"Use memory: "<<((&ED)-(&ST))/1048576.0<<"MiB"<<endl;
	// cerr<<"MAX memory: "<<512<<"MiB"<<endl;
	return 0;
}