#include<bits/stdc++.h>
using ll=long long;
using ull=unsigned long long;
inline int read(){
	int X=0;char ch;bool f=0;
	do{ch=getchar();f|=(ch=='-');}while(!isdigit(ch));
	do{X=(X<<1)+(X<<3)+(ch^48);}while(isdigit(ch=getchar()));
	return f?-X:X;
}
const int N=5e4+5;
int a[N],n,q;
ll b[N],tree[N<<2],tag[N<<2];
void build(int k,int l,int r){
	tree[k]=LLONG_MIN,tag[k]=LLONG_MIN;
	if (l==r) return;
	int mid=(l+r)>>1;
	build(k<<1,l,mid),build(k<<1|1,mid+1,r);
}
void pushdown(int k){
	tree[k<<1]=std::max(tree[k<<1],tag[k]);
	tag[k<<1]=std::max(tag[k<<1],tag[k]);
	tree[k<<1|1]=std::max(tree[k<<1|1],tag[k]);
	tag[k<<1|1]=std::max(tag[k<<1|1],tag[k]);
	tag[k]=LLONG_MIN;
}
void upd(int k,int l,int r,int ql,int qr,ll v){
	if (ql<=l&&r<=qr){
		tree[k]=std::max(tree[k],v);
		tag[k]=std::max(tag[k],v);
		return;
	}
	if (tag[k]!=LLONG_MIN) pushdown(k);
	int mid=(l+r)>>1;
	if (ql<=mid) upd(k<<1,l,mid,ql,qr,v);
	if (qr>mid) upd(k<<1|1,mid+1,r,ql,qr,v);
	tree[k]=std::max(tree[k],v);
}
ull ans;
void qry(int k,int l,int r){
	if (l==r){
//		printf("k[%d]=%lld\n",l,tree[k]);
		ans^=1ull*tree[k]*l;
		return;
	}
	if (tag[k]!=LLONG_MIN) pushdown(k);
	int mid=(l+r)>>1;
	qry(k<<1,l,mid),qry(k<<1|1,mid+1,r);
}
inline ll sum(int l,int r){return b[r]-b[l-1];}
void solve(){
	int l=read(),r=read();build(1,1,n);
	for(int len=l;len<=r;len++)
		for(int i=1,j=i+len-1;j<=n;i++,j++)
			upd(1,1,n,i,j,sum(i,j));
	ans=0,qry(1,1,n);
	printf("%llu\n",ans);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read(),b[i]=b[i-1]+a[i];
	q=read();while(q--) solve();
	return 0;
}