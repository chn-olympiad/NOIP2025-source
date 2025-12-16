#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef unsigned long long ull;
const int N=5e4+10;
inline int read() {
	int s=0,x=1;char ch=getchar();
	while(ch<'0'||ch>'9') x=ch=='-'?-1:1,ch=getchar();
	while(ch>='0'&&ch<='9') s=(s<<3)+(s<<1)+(ch^48),ch=getchar();
	return s*x;
}
struct SEG{
	int tag[N<<2];
	#define mid (l+r>>1)
	#define ls p<<1
	#define rs p<<1|1
	inline void build(int p,int l,int r) {
		tag[p]=-1e18;if(l==r) return ;
		build(ls,l,mid);build(rs,mid+1,r);
	}
	inline void upd(int p,int l,int r,int x,int y,int v) {
		if(l>y||r<x) return ;
		if(l>=x&&r<=y) {tag[p]=max(tag[p],v);return ;}
		upd(ls,l,mid,x,y,v),upd(rs,mid+1,r,x,y,v);
	}
	inline int qry(int p,int l,int r,int x) {
		if(l==r) return tag[p];
		return max(tag[p],x<=mid?qry(ls,l,mid,x):qry(rs,mid+1,r,x));
	}
	#undef mid
	#undef ls
	#undef rs
}t;
int n,a[N],m,Ans[3010][3010];
struct Qry{int L,R,id;}q[N];
bool flag;
struct BIT{
	int c[N];
	inline void add(int p,int k) {while(p<=n) c[p]+=k,p+=p&-p;}
	inline int qry(int p,int res=0) {while(p) res+=c[p],p-=p&-p;return res;}
}T;
inline int query(int l,int r) {return T.qry(r)-T.qry(l-1);}
inline void solve1() {
	for(int i=1;i<=n;++i) for(int len=1;len<=n;++len) Ans[i][len]=-1e18;
	for(int len=1;len<=n;++len) {
		t.build(1,1,n);
		for(int i=1;i+len-1<=n;++i) t.upd(1,1,n,i,i+len-1,query(i,i+len-1));
		for(int i=1;i<=n;++i) Ans[i][len]=t.qry(1,1,n,i);
	} ull ans;int P;
	for(int i=1;i<=m;++i) {
		ans=0;
		for(int j=1;j<=n;++j) {
			P=-1e18;
			for(int k=q[i].L;k<=q[i].R;++k) P=max(P,Ans[j][k]);
			ans=ans^(1ull*j*P);
		}
		printf("%llu\n",ans);
	}
}
int Anss[N][33],st[N][33][6];
inline int Query(int id,int l,int r) {
	int Lg=__lg(r-l+1);
	return max(st[id][l][Lg],st[id][r-(1<<Lg)+1][Lg]);
}
inline void solve2() {
	for(int i=1;i<=n;++i) for(int j=1;j<=32;++j) Anss[i][j]=-1e18;
	for(int len=1;len<=32;++len) {
		t.build(1,1,n);
		for(int i=1;i+len-1<=n;++i) t.upd(1,1,n,i,i+len-1,query(i,i+len-1));
		for(int i=1;i<=n;++i) Anss[i][len]=t.qry(1,1,n,i);
	}
	for(int i=1;i<=n;++i) for(int j=1;j<=32;++j) st[i][j][0]=Anss[i][j];
	for(int i=1;i<=n;++i) for(int j=1;j<=5;++j) for(int k=1;k+(1<<j)-1<=32;++k)
		st[i][k][j]=max(st[i][k][j-1],st[i][k+(1<<j-1)][j-1]);
	ull ans;
	for(int i=1;i<=m;++i) {
		ans=0;for(int j=1;j<=n;++j) ans=ans^(1ull*j*Query(j,q[i].L,q[i].R));
		printf("%llu\n",ans);
	}
}
inline bool cmp(Qry x,Qry y) {return x.L<y.L;}
inline void solve3() {ull ans;
	for(int i=1;i<=m;++i) {
		t.build(1,1,n);ans=0;
		for(int j=1;j+q[i].L-1<=n;++j) t.upd(1,1,n,j,j+q[i].L-1,query(j,j+q[i].L-1));
		for(int j=1;j<=n;++j) ans=ans^(1ull*j*t.qry(1,1,n,j));
		printf("%llu\n",ans);
	}
}
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read(); for(int i=1;i<=n;++i) a[i]=read(),T.add(i,a[i]);
	m=read();for(int i=1;i<=m;++i) {
		q[i].L=read(),q[i].R=read(),q[i].id=i;
		flag|=(q[i].R>32);
	}
	if(n<=3000) {solve1();return 0;}
	if(!flag) {solve2();return 0;}
	solve3();
	return 0;
}
/*
4 2 4 -5 1 3 1 2 3 4 1 4
*/
