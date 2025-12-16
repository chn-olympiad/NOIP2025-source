#include<bits/stdc++.h>
#define int long long
#define ls (p<<1)
#define rs (p<<1|1)
using namespace std;
const int N=5e4+99;
int n,a[N],q;
struct Segment{
	int tr[N<<2],trl[N<<2],trr[N<<2],trsum[N<<2];
	void push_up(int p){
		trsum[p]=trsum[ls]+trsum[rs];
		trl[p]=max(trl[ls],trsum[ls]+trl[rs]);
		trr[p]=max(trr[rs],trsum[rs]+trr[ls]);
		tr[p]=max(trl[rs]+trr[ls],max(tr[ls],tr[rs]));
		tr[p]=max(tr[p],max(trr[p],trl[p]));
	}
	void build(int p,int l,int r){
		if(l==r){
			tr[p]=trl[p]=trr[p]=trsum[p]=a[l];
			return;
		}
		int mid=l+r>>1;
		build(ls,l,mid);build(rs,mid+1,r);
		push_up(p);
	}
	int query(int p,int l,int r,int ql,int qr){
		if(ql==l&&qr==r) return tr[p];
		int mid=l+r>>1;
		int ans=0;
		if(qr<=mid) return query(ls,l,mid,ql,qr);
		else if(ql>mid) return query(rs,mid+1,r,ql,qr);
		else ans=max(query(ls,l,mid,ql,mid),query(rs,mid+1,r,mid+1,qr));
		return ans;
	}
}tree;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	return  0;
}       