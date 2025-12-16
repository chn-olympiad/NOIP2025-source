#include<bits/stdc++.h>
#define gt getchar
#define pt putchar
#define fst first
#define scd second
#define SZ(s) ((int)s.size())
#define all(s) s.begin(),s.end()
#define eb emplace_back
typedef long long ll;
typedef unsigned long long ull;
typedef double db;
typedef long double ld;
const int N=8005;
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
int T,n,m,fa[N];
vector<int> ed[N];
int f[15][1<<13],g[1<<13],mex[1<<13];
void dfs(int u){
	for(int s=0;s<(1<<n);++s) f[u][s]=-1e9;
	for(int i=0;i<n;++i) f[u][1<<i]=0;
	for(int v:ed[u]){
		dfs(v);
		for(int s=0;s<(1<<n);++s) g[s]=-1e9;
		for(int s=0;s<(1<<n);++s) for(int t=0;t<(1<<n);++t) chkmax(g[s|t],f[u][s]+f[v][t]);
		for(int s=0;s<(1<<n);++s) f[u][s]=g[s],g[s]=-1e9;
	}
	for(int s=0;s<(1<<n);++s) f[u][s]+=mex[s];
}
inline void solve(){
	read(n,m);
	for(int i=1;i<=n;++i) ed[i].clear();
	for(int i=2;i<=n;++i) read(fa[i]),ed[fa[i]].eb(i);
	for(int s=0;s<(1<<n);++s) for(int i=0;i<=n;++i) if(!((s>>i)&1)){mex[s]=i;break;}
	dfs(1);
	int ans=0;
	for(int s=0;s<(1<<n);++s) chkmax(ans,f[1][s]);
	println(ans);
}
#define file(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
signed main(){
	file("tree");
	read(T);
	while(T--) solve();
	return 0;
}
