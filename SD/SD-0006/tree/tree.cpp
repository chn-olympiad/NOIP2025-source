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
const int maxn=8e3+5,maxm=805,inf=0x3f3f3f3f;
const i64 llinf=0x3f3f3f3f3f3f3f3f;
int n,m;
vector<int>G[maxn];
namespace sub1{
	const int MAXN=365;
	vector<vector<int>>f[MAXN];
	int g[MAXN][MAXN];
	int siz[MAXN];
	void dfs(int x){
		siz[x]=1;
		for(int u:G[x])dfs(u),siz[x]+=siz[u];
		f[x].resize(siz[x]+1);
		rep(i,0,siz[x])f[x][i].assign(siz[x]+1,-inf);
		siz[x]=1;
		f[x][0][1]=0;
		int nw=0;
		for(int u:G[x]){
			rep(i,0,nw)rep(j,0,siz[x])g[i][j]=f[x][i][j],f[x][i][j]=-inf;
			rep(i1,0,nw)rep(j1,0,siz[x])rep(i2,0,siz[u])rep(j2,0,siz[u])ckmx(f[x][max(i1,i2)][j1+j2],g[i1][j1]+f[u][i2][j2]+i2);
			siz[x]+=siz[u],ckmx(nw,siz[u]);
			f[u].clear(),f[u].shrink_to_fit();
		}
		rep(i,0,siz[x])rep(j,0,siz[x])if(i&&j<siz[x])ckmx(f[x][i][j],f[x][i-1][j+1]);
	}
	void main(){
		dfs(1);
		int ans=-inf;
		rep(i,0,n)rep(j,0,n)ckmx(ans,f[1][i][j]+i);
		write(ans);
	}
}
namespace sub2{
	int f[maxn][maxm],len[maxn],siz[maxn];
	void dfs0(int x){
		len[x]=siz[x]=1;
		for(int u:G[x])dfs0(u),ckmx(len[x],len[u]+1),siz[x]+=siz[u];
	}
	void dfs(int x){
		for(int u:G[x])dfs(u);
		rep(d,1,m){
			int dp0=0,dp1=-inf;
			for(int u:G[x]){
				dp1=max(dp1+max(f[u][1],d*siz[u]),dp0+f[u][d+1]);
				dp0+=max(f[u][1],d*siz[u]);
			}
			f[x][d]=max(dp0,dp1)+d;
		}
	}
	void main(){
		dfs0(1);
		rep(i,1,n)rep(j,1,m)f[i][j]=-inf;
		dfs(1);
		write(f[1][1]);
	}
}
inline void solve_the_problem(){
	n=rd(),m=rd()+1;
	rep(i,1,n)G[i].clear();
	rep(i,2,n){int fa=rd();G[fa].pb(i);}
	if(n<=360)return sub1::main();
	return sub2::main();
}
bool Med;
signed main(){
	freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
//	freopen("in.in","r",stdin);
	fprintf(stderr,"%.3lfMB\n",(&Mbg-&Med)/1048576.0);
//	double bgqwq=clock();
	int _=rd();
	rep(__,1,_)solve_the_problem();
//	fprintf(stderr,"%.0lfms\n",clock()-bgqwq);
}
/*

*/

