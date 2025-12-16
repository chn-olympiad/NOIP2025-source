#include<bits/stdc++.h>
namespace chuazen{
	#define int long long
	#define ufor(i,x,y) for(int i=x;i<=y;i++)
	#define dfor(i,x,y) for(int i=x;i>=y;i--)
	#define N 50005
	#define inf 0x3f3f3f3f3f3f3f3f
	#define mid ((l+r)>>1)
	#define ls (rt<<1)
	#define rs (ls|1)
	#define getchar() (((p1==p2)&&(p2=(p1=in)+fread(in,1,1<<21,stdin),p1==p2))?EOF:*p1++)
	char *p1,*p2,in[1<<21],out[100];
	inline int read(){
		int f=1,x=0;
		char c=getchar();
		while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
		while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
		return f*x;
	}
	inline void write(unsigned int x){
		if(x<0)putchar('-'),x=-x;
		int tp=0;
		do out[++tp]=x%10+'0',x/=10; while(x);
		while(tp)putchar(out[tp--]);
	}
}
using namespace std;
using namespace chuazen;
int n,a[N],pre[N];
int q,l,r,res;
unsigned int ans;
int seg[N<<2],lzy[N<<2];
struct QUERY{int l,r,id;unsigned int ans;}qr[N];
inline bool cmp1(QUERY x,QUERY y){
	if(x.l!=y.l)return x.l<y.l;
	return x.r<y.r;
}
inline bool cmp2(QUERY x,QUERY y){
	return x.id<y.id;
}
inline void pushdown(int rt){
	if(lzy[rt]==-inf)return;
	seg[ls]=max(seg[ls],lzy[rt]), lzy[ls]=max(lzy[ls],lzy[rt]);
	seg[rs]=max(seg[rs],lzy[rt]), lzy[rs]=max(lzy[rs],lzy[rt]);
	lzy[rt]=-inf;
}
inline void build(int rt,int l,int r){
	seg[rt]=-inf,lzy[rt]=-inf;
	if(l==r)return;
	build(ls,l,mid),build(rs,mid+1,r);
}
inline void modify(int rt,int l,int r,int L,int R,int v){
	if(r<L||R<l)return;
	if(L<=l&&r<=R){
		seg[rt]=max(seg[rt],v);
		lzy[rt]=max(lzy[rt],v);
		return;
	}
	pushdown(rt);
	modify(ls,l,mid,L,R,v); modify(rs,mid+1,r,L,R,v);
}
inline unsigned int query(int rt,int l,int r,int k){
	if(l==r)return (unsigned int)seg[rt];
	pushdown(rt);
	if(k<=mid)return query(ls,l,mid,k);
	else return query(rs,mid+1,r,k);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	n=read();
	ufor(i,1,n)a[i]=read(),pre[i]=pre[i-1]+a[i];
	q=read();
	
	
	ufor(i,1,q)qr[i].l=read(),qr[i].r=read(),qr[i].id=i,qr[i].ans=0;
	sort(qr+1,qr+1+q,cmp1);
	int lft=0,rht=0;
	ufor(I,1,q){
		if(qr[I].l!=lft)lft=qr[I].l,rht=lft-1,build(1,1,n);
		ufor(len,rht+1,qr[I].r)ufor(i,1,n-len+1)modify(1,1,n,i,i+len-1,pre[i+len-1]-pre[i-1]);
		rht=qr[I].r;
		ufor(i,1,n)qr[I].ans^=query(1,1,n,i)*i;
	}
	sort(qr+1,qr+1+q,cmp2);
	ufor(i,1,q)write(qr[i].ans),putchar('\n');
	
//	while(q--){
//		l=read(),r=read(); ans=0;
//		build(1,1,n);
//		ufor(len,l,r)ufor(i,1,n-len+1)modify(1,1,n,i,i+len-1,pre[i+len-1]-pre[i-1]);
//		ufor(i,1,n)ans^=query(1,1,n,i)*i;
//		write(ans),putchar('\n');
//	}

	fclose(stdin);
	fclose(stdout);
	return 0;
}
