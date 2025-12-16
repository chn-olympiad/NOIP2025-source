#include<iostream>
#include<cstdio>
#include<string.h>
#define gc getchar
#define pc putchar
#define ls(p) p<<1
#define rs(p) (p<<1)|1
#define ll __int128
using namespace std;
template <typename _T> inline void read(_T &x){x=0;short f=1;char ch=gc();for(;ch<'0'||ch>'9';ch=gc())if(ch=='-')f=-1;for(;ch>='0'&&ch<='9';ch=gc())x=(x<<3)+(x<<1)+(ch^48);x*=f;}
template <typename _T> inline void write(_T x){if(!x){pc(48);return;}if(x<0){pc('-');x=-x;}short buf[40],top=0;for(;x;x/=10)buf[++top]=x-x/10*10;for(;top;--top)pc(buf[top]+48);}
const ll N=50005,M=200001,MOD=((ll)1<<64),FNI=(ll)-1e30;
template <typename _T> inline _T mo(_T x){return x-x/MOD*MOD;}
ll n,a[N],q,x,y;
ll pre[N];
struct segment_tree{
	ll num[M],tag[M];
	void clear(){
		for(int i=1;i<M;++i)
			num[i]=FNI,tag[i]=FNI;
	}
	void update(int p,int l,int r,int nl,int nr,ll k){
		if(l>=nl&&nr>=r){
			num[p]=max(num[p],k),tag[p]=max(tag[p],k);
			return;
		}
		int mid=(l+r)>>1;
		tag[ls(p)]=max(tag[ls(p)],tag[p]),tag[rs(p)]=max(tag[rs(p)],tag[p]);
		num[ls(p)]=max(num[ls(p)],tag[p]),num[rs(p)]=max(num[rs(p)],tag[p]);
		tag[p]=FNI;
		if(nl<=mid)
			update(ls(p),l,mid,nl,nr,k);
		if(nr>mid)
			update(rs(p),mid+1,r,nl,nr,k);
		num[p]=max(num[ls(p)],num[rs(p)]);
	}
	ll query(int p,int l,int r,int pos){
		if(l==r)
			return num[p];
		int mid=(l+r)>>1;
		tag[ls(p)]=max(tag[ls(p)],tag[p]),tag[rs(p)]=max(tag[rs(p)],tag[p]);
		num[ls(p)]=max(num[ls(p)],tag[p]),num[rs(p)]=max(num[rs(p)],tag[p]);
		tag[p]=FNI;
		if(pos<=mid)
			return query(ls(p),l,mid,pos);
		else
			return query(rs(p),mid+1,r,pos);
	}
}tree;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;++i){
		read(a[i]);
		pre[i]=pre[i-1]+a[i];
	}
	read(q);
	for(;q--;){
		read(x),read(y);
		tree.clear();
		for(int l=1;l<=n;++l){
			for(int r=l+x-1;r<=min(l+y-1,n);++r){
				tree.update(1,1,n,l,r,pre[r]-pre[l-1]);
			}
		}
		ll ans=0;
		for(ll i=1;i<=n;++i){
			ans^=mo(i*tree.query(1,1,n,i)+MOD);
		}
		write(ans),pc('\n');
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
