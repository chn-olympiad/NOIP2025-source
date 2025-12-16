#include<bits/stdc++.h>
#define int long long
#define ls (x<<1)
#define rs (x<<1|1)
using namespace std;
const int N=5e4+5;
int n,q,a[N],sum[N];
struct tree{
	int l,r,maxn,add;
}c[N<<2];
inline void ckmax(int &x,int y){if(x<y)x=y;}
void pushup(int x){
	c[x].maxn=max(c[ls].maxn,c[rs].maxn);
}
void build(int x,int l,int r){
	c[x].l=l,c[x].r=r,c[x].add=-1e18;
	if(l==r) return void(c[x].maxn=-1e18);
	int mid=(l+r)>>1;
	build(ls,l,mid),build(rs,mid+1,r);
	pushup(x);
}
void pushdown(int x){
	if(c[x].add!=-1e18){
		ckmax(c[ls].add,c[x].add),ckmax(c[rs].add,c[x].add);
		ckmax(c[ls].maxn,c[x].add),ckmax(c[rs].maxn,c[x].add);
		c[x].add=-1e18;
	}
}
void upd(int x,int l,int r,int k){
	if(c[x].l>=l&&c[x].r<=r){
		ckmax(c[x].maxn,k);
		ckmax(c[x].add,k);
		return;
	}
	pushdown(x);
	int mid=(c[x].l+c[x].r)>>1;
	if(l<=mid) upd(ls,l,r,k);
	if(r>mid) upd(rs,l,r,k);
	pushup(x);
}
int qry(int x,int l,int r){
	if(c[x].l>=l&&c[x].r<=r) return c[x].maxn;
	pushdown(x);
	int mid=(c[x].l+c[x].r)>>1,ans=-1e18;
	if(l<=mid) ckmax(ans,qry(ls,l,r));
	if(r>mid) ckmax(ans,qry(rs,l,r));
	return ans;
}
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--){
		build(1,1,n);
		int l,r;cin>>l>>r;
		for(int i=1;i<=n;i++){
			for(int j=i+l-1;j<=min(n,i+r-1);j++){
				upd(1,i,j,sum[j]-sum[i-1]);
			}
		}
		unsigned int tlh=0;
		for(int i=1;i<=n;i++) tlh^=(i*qry(1,i,i));
		cout<<tlh<<'\n';
	}
	return 0;
}
