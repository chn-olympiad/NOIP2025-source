#include<bits/stdc++.h>
#define ll long long
#define eb emplace_back
#define mk make_pair
#define N 50009
#define ull unsigned long long
using namespace std;
inline char nc(){static char buf[1<<20],*p=buf,*q=buf;return p==q&&(q=(p=buf)+fread(buf,1,1<<20,stdin),p==q)?EOF:*p++;}
inline ll rd(){bool f=0;char ch=nc();ll res=0;while(ch<'0'||ch>'9')f|=(ch=='-'),ch=nc();while(ch>='0'&&ch<='9')res=res*10+ch-'0',ch=nc();return f?-res:res;}
int n,q,a[N],L,R;
struct Node{int l,r;ll mx;}tr[N*4];
void build(int u,int l,int r){
	tr[u].l=l,tr[u].r=r,tr[u].mx=-1e18;
	if(l==r)return ;
	int mid=(l+r)>>1;
	build(u<<1,l,mid),build(u<<1|1,mid+1,r);
}
void mdf(int u,int l,int r,ll x){
	if(tr[u].l>=l&&tr[u].r<=r){tr[u].mx=max(tr[u].mx,x);return ;}
	int mid=(tr[u].l+tr[u].r)>>1;
	if(l<=mid)mdf(u<<1,l,r,x);if(r>mid)mdf(u<<1|1,l,r,x);
}
ll f[N],g[N];
struct Segment{
	struct Node{int l,r;ll mx;}tr[N*4];
	inline void pushup(int u){tr[u].mx=max(tr[u<<1].mx,tr[u<<1|1].mx);}
	void build(int u,int l,int r,int o){
		tr[u].l=l,tr[u].r=r,tr[u].mx=-1e18;
		if(l==r){tr[u].mx=!o?f[l]:g[l];return ;}
		int mid=(l+r)>>1;
		build(u<<1,l,mid,o),build(u<<1|1,mid+1,r,o);
		pushup(u);
	}
	ll qry(int u,int l,int r){
		if(tr[u].l>=l&&tr[u].r<=r)return tr[u].mx;
		int mid=(tr[u].l+tr[u].r)>>1;
		if(r<=mid)return qry(u<<1,l,r);if(l>mid)return qry(u<<1|1,l,r);
		return max(qry(u<<1,l,r),qry(u<<1|1,l,r));
	}
}T[2];
void solve(int l,int r){
	if(L>r-l+1)return ;
	if(l==r){if(L==1)mdf(1,l,l,a[l]);return ;}
	int mid=(l+r)>>1;
	f[mid+1]=0;for(int i=mid;i>=l;i--)f[i]=f[i+1]+a[i];
	g[mid]=0;for(int i=mid+1;i<=r;i++)g[i]=g[i-1]+a[i];
	T[0].build(1,l,mid,0),T[1].build(1,mid+1,r,1);
	for(int i=l;i<=mid;i++){
		int lp1=max(mid+1,mid+1+L-(mid-i+1)-1),rp1=min(r,mid+1+R-(mid-i+1)-1);
		if(lp1<=rp1)mdf(1,i,mid,f[i]+T[1].qry(1,lp1,rp1));
	}
	for(int i=mid+1;i<=r;i++){
		int lp1=max(l,mid-(R-(i-(mid+1)+1))+1),rp1=min(mid,mid-(L-(i-(mid+1)+1))+1);
		if(lp1<=rp1)mdf(1,mid+1,i,g[i]+T[0].qry(1,lp1,rp1));
	}
	solve(l,mid),solve(mid+1,r);
}
ull ans=0;
void calc(int u,ll mx){
	mx=max(mx,tr[u].mx);
	if(tr[u].l==tr[u].r){ans^=(ull)tr[u].l*mx;return ;}
	calc(u<<1,mx),calc(u<<1|1,mx);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	freopen("query5.in","r",stdin);
//	freopen("Mikoto.txt","w",stdout);
	n=rd();
	for(int i=1;i<=n;i++)a[i]=rd();
	q=rd();
	for(int i=1;i<=q;i++){
		L=rd(),R=rd();
		build(1,1,n);
		ans=0;solve(1,n);
		calc(1,-1e18);
		printf("%llu\n",ans);
	}
	return 0;
}
