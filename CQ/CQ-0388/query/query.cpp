#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define ls (k<<1)
#define rs (k<<1|1)
#define mid ((l+r)>>1)
struct no{
	ll val=0,tag=-1;
};int n,q,a[200010],s[200010];
struct mxtee{no tree[200010];
	void update(int k){
		tree[k].val=max(tree[ls].val,tree[rs].val);
	}
	void build(int k,int l,int r){
		tree[k].tag=LLONG_MIN;
		if(l==r){
			tree[k].val=s[l];
			tree[k].tag=LLONG_MIN;
			return;
		}
		build(ls,l,mid);
		build(rs,mid+1,r);
		update(k);
	}
	void putag(int k){
		tree[ls].val=max(tree[ls].val,tree[k].tag);
		tree[rs].val=max(tree[rs].val,tree[k].tag);
		tree[ls].tag=max(tree[ls].tag,tree[k].tag);
		tree[rs].tag=max(tree[rs].tag,tree[k].tag);
	}
	
	void change(int k,int l,int r,int ql,int qr,ll val){
		if(ql<=l and r<=qr){
			tree[k].val=max(tree[k].val,val);
			tree[k].tag=max(tree[k].tag,val);
			return;
		}
		putag(k);
		if(ql<=mid)change(ls,l,mid,ql,qr,val);
		if(qr>mid) change(rs,mid+1,r,ql,qr,val);
		update(k);
	}
	ll query(int k,int l,int r,int ql,int qr){
		if(ql<=l and r<=qr){
			return tree[k].val;
		}
		putag(k);
		ll ans=LLONG_MIN;
		if(ql<=mid)ans=query(ls,l,mid,ql,qr);
		if(qr>mid) ans=max(ans,query(rs,mid+1,r,ql,qr));
		return ans;
	}
}tree1,tree2;
struct mitee{
	no tree[200010];
	void update(int k){
		tree[k].val=min(tree[ls].val,tree[rs].val);
	}
	void build(int k,int l,int r){
		tree[k].tag=LLONG_MAX;
		if(l==r){
			tree[k].val=s[l-1];
			tree[k].tag=LLONG_MAX;
			return;
		}
		build(ls,l,mid);
		build(rs,mid+1,r);
		update(k);
	}
	void putag(int k){
		tree[ls].val=min(tree[ls].val,tree[k].tag);
		tree[rs].val=min(tree[rs].val,tree[k].tag);
		tree[ls].tag=min(tree[ls].tag,tree[k].tag);
		tree[rs].tag=min(tree[rs].tag,tree[k].tag);
	}
	
	void change(int k,int l,int r,int ql,int qr,ll val){
		if(ql<=l and r<=qr){
			tree[k].val=min(tree[k].val,val);
			tree[k].tag=min(tree[k].tag,val);
			return;
		}
		putag(k);
		if(ql<=mid)change(ls,l,mid,ql,qr,val);
		if(qr>mid) change(rs,mid+1,r,ql,qr,val);
		update(k);
	}
	ll query(int k,int l,int r,int ql,int qr){
		
		if(ql<=l and r<=qr){
			//cout<<k<<" "<<l<<" "<<r<<" "<<ql<<" "<<qr<<" "<<tree[k].val<<endl;
			return tree[k].val;
		}
		putag(k);
		ll ans=LLONG_MAX;
		if(ql<=mid)ans=query(ls,l,mid,ql,qr);
		if(qr>mid) ans=min(ans,query(rs,mid+1,r,ql,qr));//cout<<k<<" "<<l<<" "<<r<<" "<<ql<<" "<<qr<<" "<<ans<<endl;
		return ans;
	}
}tree3;

int main() {
	//ios::sync_with_stdio(false); cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	tree1.build(1,1,n);
	tree3.build(1,1,n+1);
	//for(int i=1;i<=n;i++)cout<<tree1.query(1,1,n,i,i)<<" ";
	//cout<<endl;
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=200000;i++)tree2.tree[i].val=LLONG_MIN,tree2.tree[i].tag=LLONG_MIN;
		for(int i=1;i<=n-l+1;i++){
			ll val=tree1.query(1,1,n,i+l-1,min(i+r-1,n))-s[i-1];
			//cout<<i<<endl;
			tree2.change(1,1,n,i,i+l-1,val);
		}
		for(int i=n;i>=l;i--){
			//cout<<114514<<endl;
			ll val=s[i]-tree3.query(1,1,n+1,max(1,i-r+1),i-l+1);
			
			//cout<<val<<"->"<<i<<endl;
			tree2.change(1,1,n,i-l+1,i,val);
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			unsigned long long temp=i*tree2.query(1,1,n,i,i);
			ans^=temp;
			
		}
		cout<<ans<<endl;
	}
	return 0;
}

