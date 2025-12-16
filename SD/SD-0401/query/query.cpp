#include<bits/stdc++.h>
#define gc (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin),p1==p2)?EOF:*p1++)
#define int long long
using namespace std;
typedef unsigned long long ull;
const int N=50005,INF=1e18;
char buf[1<<21],*p1,*p2;
int n,f[N],q,mx[N<<2],tg[N<<2],a[N];
ull rs;
inline int rd(){
	int x=0,f=1;
	char ch=gc;
	for(;ch<'0'||ch>'9';ch=gc)if(ch=='-')f=-1;
	for(;ch>='0'&&ch<='9';ch=gc)x=(x<<1)+(x<<3)+(ch^'0');
	return x*f;
}
void up(int u){mx[u]=max(mx[u<<1],mx[u<<1|1]);}
void build(int u,int l,int r){
	mx[u]=tg[u]=-INF;
	if(l==r)return;
	int mid=(l+r)>>1;
	build(u<<1,l,mid),build(u<<1|1,mid+1,r);
}
void mktg(int u,int v){mx[u]=max(mx[u],v),tg[u]=max(tg[u],v);}
void down(int u){if(tg[u]^(-INF))mktg(u<<1,tg[u]),mktg(u<<1|1,tg[u]),tg[u]=-INF;}
void upd(int u,int l,int r,int ql,int qr,int v){
	if(ql<=l&&r<=qr)return mktg(u,v),void();
	int mid=(l+r)>>1;
	down(u);
	if(ql<=mid)upd(u<<1,l,mid,ql,qr,v);
	if(qr>mid)upd(u<<1|1,mid+1,r,ql,qr,v);
	up(u);
}
int qry(int u,int l,int r,int ps){
	if(l==r)return mx[u];
	int mid=(l+r)>>1;
	down(u);
	if(ps<=mid)return qry(u<<1,l,mid,ps);
	return qry(u<<1|1,mid+1,r,ps);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=rd();
	for(int i=1;i<=n;i++)a[i]=rd(),a[i]+=a[i-1];
	q=rd();
	for(int l,r;q;q--){
		l=rd(),r=rd(),build(1,1,n),rs=0;
		for(int len=l,sm=0;len<=r;len++)
			for(int i=1;i+len-1<=n;i++)
				upd(1,1,n,i,i+len-1,a[i+len-1]-a[i-1]);
		for(int i=1;i<=n;i++)rs^=(ull)i*qry(1,1,n,i);
		fprintf(stdout,"%llu\n",rs);
	}
	return 0;
}
/*
最后一次敲线段树了，希望是对的 
*/ 
