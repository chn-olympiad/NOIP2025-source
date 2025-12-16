#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

#define ls (i<<1)
#define rs (i<<1|1)

const ll inf=0x3f3f3f3f3f3f3f3f;

int n,q;
int a[50001];
ll sum[50001];

struct Seg1{
	struct Data{
		int llen,rlen,len;
		ll lmax,rmax,sum;
		Data(){
			llen=rlen=len=sum=0;
			lmax=rmax=-inf;
		}
		Data operator + (const Data &b) const{
			Data ans;
			ans.len=len+b.len;
			ans.sum=sum+b.sum;
			if (sum+b.lmax>lmax) ans.lmax=sum+b.lmax,ans.llen=len+b.llen;
			else ans.lmax=lmax,ans.llen=llen;
			if (rmax+b.sum>b.rmax) ans.rmax=rmax+b.sum,ans.rlen=rlen+b.len;
			else ans.rmax=b.rmax,ans.rlen=b.rlen;
			return ans;
		}
	};
	struct Tree{
		int l,r;
		Data val;
	};
	Tree tr[131072];
	void pushup(int i){
		tr[i].val=tr[ls].val+tr[rs].val;
	}
	void build(int i,int l,int r){
		tr[i].l=l;
		tr[i].r=r;
		if (l==r){
			tr[i].val.llen=tr[i].val.rlen=tr[i].val.llen=1;
			tr[i].val.lmax=tr[i].val.rmax=tr[i].val.sum=a[l];
			return;
		}
		int mid=(l+r)>>1;
		build(ls,l,mid);
		build(rs,mid+1,r);
		pushup(i);
	}
	Data query(int i,int l,int r){
		if (tr[i].l>=l and tr[i].r<=r) return tr[i].val;
		Data ans;
		if (tr[ls].r>=l) ans=query(ls,l,r);
		if (tr[rs].l<=r) ans=ans+query(rs,l,r);
		return ans;
	}
}seg1;

struct Seg2{
	struct Tree{
		int l,r;
		ll tag;
	};
	Tree tr[131072];
	void pushdown(int i){
		if (tr[i].tag!=-inf){
			tr[ls].tag=max(tr[ls].tag,tr[i].tag);
			tr[rs].tag=max(tr[rs].tag,tr[i].tag);
			tr[i].tag=-inf;
		}
	}
	void build(int i,int l,int r){
		tr[i].l=l;
		tr[i].r=r;
		tr[i].tag=-inf;
		if (l==r) return;
		int mid=(l+r)>>1;
		build(ls,l,mid);
		build(rs,mid+1,r);
	}
	void update(int i,int l,int r,ll k){
		if (tr[i].l>=l and tr[i].r<=r){
			tr[i].tag=max(tr[i].tag,k);
			return;
		}
		pushdown(i);
		if (tr[ls].r>=l) update(ls,l,r,k);
		if (tr[rs].l<=r) update(rs,l,r,k);
	}
	ll query(int i,int x){
		if (tr[i].l==tr[i].r) return tr[i].tag;
		pushdown(i);
		if (tr[ls].r>=x) return query(ls,x);
		else return query(rs,x);
	}
}seg2;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for (int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	// seg1.build(1,1,n);
	cin>>q;
	while (q--){
		int l,r;
		cin>>l>>r;
		seg2.build(1,1,n);
		for (int len=l;len<=r;len++){
			for (int i=1;i+len-1<=n;i++){
				seg2.update(1,i,i+len-1,sum[i+len-1]-sum[i-1]);
			}
		}
		// seg2.build(1,1,n);
		// for (int i=1;i+l-1<=n;i++){
		// 	auto t=seg1.query(1,i+l-1,min(n,i+r-1));
		// 	seg2.update(1,i,i+l-1+t.llen-1,sum[i+l-2]-sum[i-1]+t.lmax);
		// }
		// for (int i=l;i<=n;i++){
		// 	auto t=seg1.query(1,max(1,i-r+1),i-l+1);
		// 	seg2.update(1,i-l+1-t.rlen+1,i,sum[i]-sum[i-l+1]+t.rmax);
		// }
		ull ans=0;
		for (int i=1;i<=n;i++) ans^=i*ull(seg2.query(1,i));
		cout<<ans<<"\n";
		// for (int i=1;i<=n;i++) cout<<seg2.query(1,i)<<" ";
		// cout<<"\n";
	}
	return 0;
}