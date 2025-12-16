#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
const ll inf = (ll)4e18;
#define ls p<<1
#define rs p<<1|1
int n,q;
ll a[50050],sum[50050],b[50050];
struct sgtmin{
	struct node{
		ll id,s;
	}s[50050<<3];
	node gt(node x,node y){
		if(x.s<=y.s)return x;
		return y;
	}
	void pushup(int p){
		s[p]=gt(s[ls],s[rs]);
	}
	void build(int p,int l,int r){
		if(l==r){
			s[p]={l,sum[l]};
			return;
		}
		int mid=(l+r)>>1;
		build(ls,l,mid);
		build(rs,mid+1,r);
		pushup(p);
	}
	node querymin(int p,int l,int r,int L,int R){
		if(L<=l&&r<=R)return s[p];
		int mid=(l+r)>>1;
		if(L<=mid&&mid<R)return gt(querymin(ls,l,mid,L,R),querymin(rs,mid+1,r,L,R));
		else if(L<=mid)return querymin(ls,l,mid,L,R);
		else return querymin(rs,mid+1,r,L,R);
	}
}smin;
struct sgtcmax{
	void chkmax(ll &a,ll b){
		if(a<b)a=b;
	}
	struct node{
		ll mx,laz;
	}s[50050<<3];
	void pushup(int p){
		s[p].mx=max(s[ls].mx,s[rs].mx);
	}
	void pushdown(int p){
		if(s[p].laz!=-inf){
			chkmax(s[ls].laz,s[p].laz);
			chkmax(s[rs].laz,s[p].laz);
			chkmax(s[ls].mx,s[p].laz);
			chkmax(s[rs].mx,s[p].laz);
			s[p].laz=-inf;
		}	
	}
	void build(int p,int l,int r){
		s[p].mx=s[p].laz=-inf;
		if(l==r){
			s[p].mx=s[p].laz=-inf;
			return;
		}
		int mid=(l+r)>>1;
		build(ls,l,mid);
		build(rs,mid+1,r);
		pushup(p);
	}
	void modify(int p,int l,int r,int L,int R,ll v){
		if(L<=l&&r<=R){
			chkmax(s[p].mx,v);
			chkmax(s[p].laz,v);
			return;
		}
		int mid=(l+r)>>1;
		pushdown(p);
		if(L<=mid)modify(ls,l,mid,L,R,v);
		if(mid<R)modify(rs,mid+1,r,L,R,v);
		pushup(p);
	}
	ll query(int p,int l,int r,int k){
		if(l==r&&l==k)return s[p].mx;
		int mid=(l+r)>>1;
		pushdown(p);
		if(k<=mid)return query(ls,l,mid,k);
		else return query(rs,mid+1,r,k);
	}
}smax;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	smin.build(1,0,n);
	scanf("%d",&q);
	while(q--){
		int l,r;
		scanf("%d%d",&l,&r);
		smax.build(1,1,n);
//		for(int i=1;i<=n;i++)cout<<smax.query(1,1,n,i)<<" ";
//		cout<<endl;
		for(int i=1;i<=n;i++)b[i]=0;
		for(int i=n;i>=n-r;i--)b[i]=1; 
		for(int i=n;i>=1;i--){
			if(i-l+1<1) continue;
			if(!b[i])continue;
			auto d=smin.querymin(1,0,n,max(i-r,0),i-l);
			ll l=d.id,val=d.s;
			b[l]=1;
			smax.modify(1,1,n,l+1,i,sum[i]-val);
			while(l!=max(i-r,0)){
				auto d=smin.querymin(1,0,n,max(i-r,0),l-1);
				l=d.id,val=d.s;
				b[l]=1;
				smax.modify(1,1,n,l+1,i,sum[i]-val);
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++){
			ans^=(ull)smax.query(1,1,n,i)*i;
	//		cout<<smax.query(1,1,n,i)<<" ";
		}
		cout<<ans<<"\n";
// 我草，ST 表咋写来着 
// 这咋办 
	}
	return 0;
}
