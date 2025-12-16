#include<bits/stdc++.h>
#define ll long long 
#define int long long 
#define ls p<<1
#define rs p<<1|1
using namespace std;
const int N=3050;
const ll P=998244353;
ll read() {
	ll x=0;short f=1;char c=getchar();
	while(c<'0'||c>'9') { if(c=='-')f=-1;c=getchar(); }
	while(c>='0'&&c<='9') { x=x*10+c-'0';c=getchar(); }
	return x*f;
}

bool MB_1;

int n,m,mx[N][N],s[50050],a[50050],L[N],R[N];

struct node {
	int t[N<<2];
	void init(int p,int l,int r) {
		t[p]=-1e10;if(l==r) return ; 
		int mid=l+r>>1;init(ls,l,mid),init(rs,mid+1,r);
	}
	void upd(int p,int l,int r,int x,int y,int k) {
		if(x<=l&&r<=y) return t[p]=max(t[p],k),void();
		int mid=(l+r)>>1;
		if(x<=mid) upd(ls,l,mid,x,y,k);
		if(y>mid) upd(rs,mid+1,r,x,y,k);
	}
	void qry(int nw,int p,int l,int r,int s) {
		if(l==r) return mx[l][nw]=max(s,t[p]),void();
		int mid=(l+r)>>1;s=max(s,t[p]);
		qry(nw,ls,l,mid,s),qry(nw,rs,mid+1,r,s);
	}
	
	void build(int nw,int p,int l,int r) {
		if(l==r) return t[p]=mx[nw][l],void();
		int mid=l+r>>1;
		build(nw,ls,l,mid),build(nw,rs,mid+1,r),t[p]=max(t[ls],t[rs]);
	}
	int qrmx(int p,int l,int r,int x,int y) {
		if(x<=l&&r<=y) return t[p];
		int mid=l+r>>1,s=-1e10;
		if(x<=mid) s=qrmx(ls,l,mid,x,y);
		if(y>mid) s=max(qrmx(rs,mid+1,r,x,y),s);
		return s;
	}
	
}T[N];

int ww[50050][33];

struct B {
	int t[34<<2];
	void build(int nw,int p,int l,int r) {
		if(l==r) return t[p]=ww[nw][l],void();
		int mid=l+r>>1;
		build(nw,ls,l,mid),build(nw,rs,mid+1,r),t[p]=max(t[ls],t[rs]);
	}
	int qrmx(int p,int l,int r,int x,int y) {
		if(x<=l&&r<=y) return t[p];
		int mid=l+r>>1,s=-1e14;
		if(x<=mid) s=qrmx(ls,l,mid,x,y);
		if(y>mid) s=max(qrmx(rs,mid+1,r,x,y),s);
		return s;
	}
	
}tb[50050];


int k[50050];
struct A {
	int t[50500<<2];
	void init(int p,int l,int r) {
		t[p]=-1e14;if(l==r) return ; 
		int mid=l+r>>1;init(ls,l,mid),init(rs,mid+1,r);
	}
	void upd(int p,int l,int r,int x,int y,int k) {
		if(x<=l&&r<=y) return t[p]=max(t[p],k),void();
		int mid=(l+r)>>1;
		if(x<=mid) upd(ls,l,mid,x,y,k);
		if(y>mid) upd(rs,mid+1,r,x,y,k);
	}
	void qry(int nw,int p,int l,int r,int s) {
		if(l==r) return k[l]=max(s,t[p]),void();
		int mid=(l+r)>>1;s=max(s,t[p]);
		qry(nw,ls,l,mid,s),qry(nw,rs,mid+1,r,s);
	}
}ta;

unsigned long long ans;

bool MB_2;

signed main() {
//	cerr<<fabs(&MB_2-&MB_1)/1024/1024<<"MB\n";
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) a[i]=read(),s[i]=s[i-1]+a[i];
	if(n<=3000) {
		for(int i=1;i<=n;i++) T[i].init(1,1,n);
		for(int i=1;i<=n;i++) 
			for(int j=i;j<=n;j++) {
				int xs=s[j]-s[i-1];
				T[j-i+1].upd(1,1,n,i,j,xs);
			}
		for(int i=1;i<=n;i++) T[i].qry(i,1,1,n,-1e10);
		for(int i=1;i<=n;i++) T[i].build(i,1,1,n);
		cin>>m;
		for(int i=1;i<=m;i++) {
			int l=read(),r=read();
			__int128 ans=0;
			for(int j=1;j<=n;j++) {
				ans^=((__int128)T[j].qrmx(1,1,n,l,r)*(j)&(((__int128)1<<64)-1));
			}
			unsigned long long ac=ans;
			cout<<ac<<'\n';
		}
	}
	else {
		cin>>m;bool fg=1;
		for(int i=1;i<=m;i++) L[i]=read(),R[i]=read(),fg&=(L[i]==R[i]);
		if(fg) {
			for(int i=1;i<=m;i++) {
				int len=L[i];ta.init(1,1,n);
				for(int j=1;j+len-1<=n;j++) {
					int xs=s[j+len-1]-s[j-1];
					ta.upd(1,1,n,j,j+len-1,xs);
				}
				ta.qry(1,1,1,n,-1e14);__int128 ans=0;
				for(int j=1;j<=n;j++) {
					ans^=((__int128)k[j]*(j)&(((__int128)1<<64)-1));
				}
				unsigned long long ac=ans;
				cout<<ac<<'\n';
			}
		}
		else {
			for(int i=1;i<=n;i++) for(int j=1;j<=32;j++) ww[i][j]=-1e14;
			for(int i=1;i<=n;i++)
				for(int j=i;j<=n;j++) {
					if(j-i+1>32) break;
					int xs=s[j]-s[i-1];
					for(int z=i;z<=j;z++) ww[z][j-i+1]=max(ww[z][j-i+1],xs);
					
				}
			for(int i=1;i<=n;i++) tb[i].build(i,1,1,32);
			for(int i=1;i<=m;i++) {
				int l=L[i],r=R[i];
				__int128 ans=0;
				for(int j=1;j<=n;j++) {
					ans^=((__int128)tb[j].qrmx(1,1,32,l,r)*(j)&(((__int128)1<<64)-1));
				}
				unsigned long long ac=ans;
				cout<<ac<<'\n';
			}
		}
	}
	return 0;
}
