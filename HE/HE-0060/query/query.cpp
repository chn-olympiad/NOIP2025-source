#include<bits/stdc++.h>
#define db long double
#define ll long long
using namespace std;
ll read(){
	int f=1;ll x=0;char s=getchar();
	while(s<48||s>57){f=s=='-'?-1:1;s=getchar();}
	while(s>47&&s<58){x=x*10+(s&15);s=getchar();}
	return x*f;
}
const int N=5e4+5;
int n,q;ll a[N],mx[N<<2],lt[N<<2];unsigned ll res;
#define mid (l+r>>1)
void pushup(int p){mx[p]=max(mx[p<<1],mx[p<<1|1]);}
void build(int p,int l,int r){
	mx[p]=-1e18;lt[p]=-1e18;if(l==r)return;
	build(p<<1,l,mid);build(p<<1|1,mid+1,r);
}
void calc(int p,ll k){mx[p]=max(mx[p],k);lt[p]=max(lt[p],k);}
void pushdown(int p){if(lt[p]==-1e18)return;calc(p<<1,lt[p]);calc(p<<1|1,lt[p]);lt[p]=-1e18;}
void update(int p,int l,int r,int ql,int qr,ll k){
	if(ql<=l&&r<=qr){calc(p,k);return;}pushdown(p);
	if(ql<=mid)update(p<<1,l,mid,ql,qr,k);
	if(mid<qr)update(p<<1|1,mid+1,r,ql,qr,k);
	pushup(p);
}
ll query(int p,int l,int r,int x){
	if(l==r)return mx[p];pushdown(p);
	if(x<=mid)return query(p<<1,l,mid,x);
	else return query(p<<1|1,mid+1,r,x);
}
#undef mid
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	n=read();
	for(int i=1;i<=n;++i)a[i]=read()+a[i-1];
	q=read();
	for(int l,r;q;--q){
		l=read();r=read();build(1,1,n);
		for(int len=l;len<=r;++len)
			for(int i=1;i+len-1<=n;++i)
				update(1,1,n,i,i+len-1,a[i+len-1]-a[i-1]);
		res=0;
		for(unsigned ll i=1;i<=n;++i)
			res=res^i*(unsigned ll)query(1,1,n,i);
		printf("%llu\n",res);
	}
	return 0;
}//Usami Sumireko,Violet_Detector
/*
*/
