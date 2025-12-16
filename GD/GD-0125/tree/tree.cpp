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
const int N=369;
bool ST;
int T,n,m,f[N][N][N]={},fa[N]={},sz[N]={},oldf[N][N]={},preoldf[N][N]={},prey[N][N]={}; vector<int> G[N];
void setup(int x) { int i; sz[x]=1;
	for(auto y:G[x]) setup(y),sz[x]+=sz[y];
	for(i=0;i<=n;++i) memset(f[x][i],-63,(sz[x]+1)<<2);
}
void dfs(int x) {
	int i,j,k,maxsz=0; sz[x]=1;
	f[x][0][1]=0;
	for(auto y:G[x]) {
		dfs(y);
		ckmax(maxsz,sz[y]);
		for(j=0;j<=maxsz;++j) {
			memcpy(oldf[j],f[x][j],(sz[x]+1)<<2);
			memcpy(preoldf[j],f[x][j],(sz[x]+1)<<2);
			memset(f[x][j],-63,(sz[x]+1)<<2);
		}
		for(j=0;j<=maxsz;++j) memcpy(prey[j],f[y][j],(sz[y]+1)<<2);
		for(j=1;j<=maxsz;++j) for(k=0;k<=sz[x];++k) ckmax(preoldf[j][k],preoldf[j-1][k]);
		for(j=1;j<=maxsz;++j) for(k=0;k<=sz[y];++k) ckmax(prey[j][k],prey[j-1][k]);
		for(i=0;i<=maxsz;++i) {
			for(j=0;j<=sz[x];++j)
				for(k=0;k<=sz[y];++k) {
					ckmax(f[x][i][j+k],preoldf[i][j]+f[y][i][k]);
					ckmax(f[x][i][j+k],oldf[i][j]+prey[i][k]);
				}
		}
		sz[x]+=sz[y];
		// printf("%d->%d\n",y,x);
		// for(i=0;i<=maxsz;++i) {
		// 	for(j=0;j<=sz[x];++j)
		// 		printf("%d ",f[x][i][j]);
		// 	printf("\n");
		// }
	}
	for(i=0;i<sz[x];++i)
		for(j=1;j<=sz[x];++j)
			ckmax(f[x][i+1][j-1],f[x][i][j]);
	for(i=0;i<=sz[x];++i)
		for(j=0;j<=sz[x];++j)
			f[x][i][j]+=i;
	// printf("f[%d]\n",x);
	// for(i=0;i<=sz[x];++i) {
	// 	for(j=0;j<=sz[x];++j)
	// 		printf("%d ",f[x][i][j]);
	// 	printf("\n");
	// }
}
bool ED;
int main()
{
	usefile("tree");
	int i,j,k,ans;
	read(T);
	loop : --T;
	read(n,m);
	for(i=1;i<=n;++i) vector<int>().swap(G[i]);
	for(i=2;i<=n;++i) read(fa[i]),G[fa[i]].push_back(i);
	setup(1);
	dfs(1);
	for(i=0,ans=0;i<=n;++i) ckmax(ans,f[1][i][0]);
	printf("%d\n",ans);
	if(T) goto loop;
	end : ;
	cerr<<"Use time: "<<(double)clock()/CLOCKS_PER_SEC*1000.0<<"ms"<<endl;
	cerr<<"Use memory: "<<((&ED)-(&ST))/1048576.0<<"MiB"<<endl;
	cerr<<"MAX memory: "<<512<<"MiB"<<endl;
	return 0;
}