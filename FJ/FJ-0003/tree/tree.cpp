#include<map>
#include<set>
#include<cmath>
#include<queue>
#include<bitset>
#include<cstdio>
#include<vector>
#include<random>
#include<cstdlib>
#include<cstring>
#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;
#define IV void
#define cht 998244353
#define her1 20081214
#define ull unsigned long long
#define mem(x,val) memset(x,val,sizeof x)
#define F(i,j,n) for(register int i=j;i<=n;i++)
#define D(i,j,n) for(register int i=j;i>=n;i--)
#define E(i,now) for(register int i=first[now];i;i=e[i].nxt)
#define FL(i,j,n) for(register i64 i=j;i<=n;i++)
#define DL(i,j,n) for(register i64 i=j;i>=n;i--)
#define EL(i,now) for(register i64 i=first[now];i;i=e[i].nxt)
ll read(){
	ll ans=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')ans=ans*10+c-'0',c=getchar();
	return ans*f;
}
#undef ll
#include "assert.h"
mt19937_64 rnd(her1);
#include "functional"
using i64 = long long;
const int maxn = 8e3+5;
const int maxm = 8e2+5;
const i64 oo = 1e9;
IV cmax(i64&x,i64 val){x<val?x=val,0:0;}

i64 n,m,p[maxn],f[maxn][maxm],g[maxn][maxm],siz[maxn];
vector<i64>G[maxn];
struct BIT{
	i64 c[maxn],ans;
	IV clr(){F(i,1,n)c[i]=0;}
	IV add(i64 p,i64 v){for(;p<=n;p+=p&-p)c[p]+=v;}
	i64 Q(i64 p){ans=0;for(;p;p-=p&-p)ans+=c[p];return ans;}
	IV add(i64 l,i64 r,i64 v){add(l,v);add(r+1,-v);}
}bit[maxm];
i64 dfn[maxn],low[maxn],dft;
IV dfs(i64 u){

	dfn[u]=++dft;
	siz[u]=1;
	F(i,0,m+1)f[u][i]=g[u][i]=-oo;
	
	for(i64 v:G[u]){
		dfs(v);
		siz[u]+=siz[v];
	}
	F(d,0,m){
		i64 S=d;
		for(i64 v:G[u])S+=f[v][d];cmax(g[u][d],S);
		for(i64 v:G[u]){
			bit[d].add(dfn[v],low[v],S-f[v][d]);
			cmax(g[u][d],S-f[v][d]+g[v][d+1]);
		}
	}
	i64 rt=u;
	
	F(d,0,m)cmax(f[u][d],d*siz[u]);
	function<void(i64,i64)>dfs2=[&](i64 u,i64 d){
		for(i64 v:G[u]){
			dfs2(v,d+1);
		}
		i64 sum=0,now=u;
		// bit[d].Q(dfn[u]);
		// while(now!=rt){
		// 	sum+=d-1;
		// 	for(i64 v:G[p[now]])if(v^now)
		// 		sum+=f[v][d-1];
		// 	now=p[now];
		// }
		cmax(f[rt][d-1],g[u][d]+bit[d-1].Q(dfn[u]));
	};
	dfs2(u,1);

	low[u]=dft;
}
IV solve(){
	dft=0;
	n=read();m=read()+1;
	F(i,0,m)bit[i].clr();
	F(i,1,n)G[i].clear();
	F(i,2,n)p[i]=read();
	F(i,2,n){
		G[p[i]].push_back(i);
		
	}
	dfs(1);
	// cout<<f[3][1]<<endl;
	// cout<<f[3][1]<<endl;

	printf("%lld\n",f[1][0]);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	i64 T=read();while(T--)solve();return 0;
}