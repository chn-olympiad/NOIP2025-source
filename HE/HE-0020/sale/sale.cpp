#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=10010,mod=998244353;
inline int read() {
	int s=0;char ch=getchar();
	while(ch<'0'||ch>'9') ch=getchar();
	while(ch>='0'&&ch<='9') s=(s<<3)+(s<<1)+(ch^48),ch=getchar();
	return s;
}
inline int ksm(int a,int b) {
	int res=1;while(b) {
		if(b&1) res=1ll*res*a%mod;
		b>>=1;a=1ll*a*a%mod;
	} return res;
}
int cid,n,m,w[N],a[N],ans;
bool flag;
ll f[1010][2010];
struct thi{
	double xjb;
	int a,id,w;
}t[N];
inline ll DP() {
	for(int i=1;i<=n;++i) {
		for(int j=1;j<t[i].w;++j) f[i][j]=f[i-1][j];
		for(int j=t[i].w;j<=m;++j) f[i][j]=max(f[i-1][j],f[i-1][j-t[i].w]+t[i].a);
	} return f[n][m];
}
inline bool cmp(thi x,thi y) {return x.xjb==y.xjb?x.a>y.a:x.xjb>y.xjb;}
int cst;ll cnt;
inline void dfs(int nw) {
	if(nw==n+1) {
		for(int i=1;i<=n;++i) t[i].xjb=1.0*a[i]/w[i],t[i].id=i,t[i].a=a[i],t[i].w=w[i];
		sort(t+1,t+n+1,cmp);cnt=0,cst=m;
		for(int i=1;i<=n;++i) if(cst>=t[i].w) cst-=t[i].w,cnt+=t[i].a;
		ans+=(DP()==cnt); return ;
	}
	w[nw]=1,dfs(nw+1),w[nw]=2,dfs(nw+1);
}
inline bool cnp(thi x,thi y) {return x.a>y.a;}
inline void calc() {
	ans=ksm(2,n);
	for(int i=1;i<=n;++i) t[i].xjb=1.0*a[i]/2.0,t[i].a=a[i],t[i].w=2;
	sort(t+1,t+n+1,cmp);cnt=0,cst=m;
	for(int i=1;i<=n;++i) if(cst>=t[i].w) cst-=t[i].w,cnt+=t[i].a;
	sort(t+1,t+n+1,cnp);ll tot=0;
	for(int i=1;i<n;++i) tot+=t[i].a;
	ans-=(tot!=cnt);printf("%d\n",(ans+mod)%mod);
}
inline ll work(int pos) {
	for(int i=1;i<=n;++i) {
		if(i==pos) t[i].xjb=1.0*a[i],t[i].a=a[i],t[i].w=1;
		else t[i].xjb=1.0*a[i]/2.0,t[i].a=a[i],t[i].w=2;
	}
	sort(t+1,t+n+1,cmp);cnt=0,cst=m;
	for(int i=1;i<=n;++i) if(cst>=t[i].w) cst-=t[i].w,cnt+=t[i].a;
	return cnt;
}
inline void calc2() {
	ans=ksm(2,n);
	for(int i=1;i<=n;++i) t[i].xjb=1.0*a[i]/2.0,t[i].a=a[i],t[i].w=2;
	sort(t+1,t+n+1,cmp);cnt=0,cst=m;
	for(int i=1;i<=n;++i) if(cst>=t[i].w) cst-=t[i].w,cnt+=t[i].a;
	sort(t+1,t+n+1,cnp);ll tot=0;
	for(int i=1;i<n;++i) tot+=t[i].a;
	ans-=(tot!=cnt);ll pr=0;
	for(int i=1;i<=n;++i) ans-=(tot!=work(i));
	printf("%d\n",(ans+mod)%mod);
}
inline void solve() {
	n=read(),m=read();ans=0;flag=0;
	for(int i=1;i<=n;++i) {
		a[i]=read();
		if(i>1) flag|=(a[i]!=a[i-1]);
	}
	if(m==2*n-1) {calc();return ;}
	if(m==2*n-2) {calc2();return ;}
	if(!flag) printf("%d\n",ksm(2,n));
	else dfs(1),printf("%d\n",ans);
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cid=read();for(int T=read();T;T--) solve();
	return 0;
}
/*
0 1 3 2 1 3 5
*/
