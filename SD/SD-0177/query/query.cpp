#include<bits/stdc++.h>
#define int long long
#define uint unsigned long long
#define bug cout<<"songge888"<<'\n';
using namespace std;
int n,q;
int a[100010];
struct BIT{
	int t[100010];
	int lowbit(int x){
		return x&(-x);
	} 
	void modify(int x,int val){
		for(;x<=n;x+=lowbit(x)){
			t[x]+=val;
			
		}
	} 
	int query(int l,int r){
		int res=0;
		int i=1;
		while(r){
			res+=t[r];
			r-=lowbit(r); 
		}
		l--;
		while(l){
			res-=t[l];
			l-=lowbit(l); 
		}
		return res;
	}
}o;
struct Segment{
	struct lyl{
		int l,r;
		int maxn;
		int tag;
	}t[200010];
	void build(int index,int l,int r){
		t[index].l=l;
		t[index].r=r;
		t[index].maxn=-1e18;
		t[index].tag=-1e18;
		if(l==r){
			
			return ;
		}
		int mid=(l+r)/2;
		build(index*2,l,mid);
		build(index*2+1,mid+1,r);
	}
	void modify(int index,int l,int r,int val){
		if(l<=t[index].l&&t[index].r<=r){
			t[index].maxn=max(t[index].maxn,val);
			t[index].tag=max(t[index].tag,val);
			return ;
		}
		int mid=(t[index].l+t[index].r)/2;
		if(l<=mid){
			modify(index*2,l,r,val);
		}
		if(r>mid){
			modify(index*2+1,l,r,val);
		}
	}
	int query(int index,int pos){
		if(t[index].l==t[index].r){
			return t[index].tag;		
		}
		int mid=(t[index].l+t[index].r)/2;
		if(pos<=mid){
			int res=max(t[index].tag,query(index*2,pos));
			return res;
		} 
		if(pos>mid){
			int res=max(t[index].tag,query(index*2+1,pos));
			return res;
		} 
	}
}oo;
int pre;
int ans[100010];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
//		o.modify(i,a[i]);
	}
	cin>>q;
//	oo.build(1,1,n);
//	oo.modify(1,1,4,11);
//	oo.modify(1,1,3,20);
//	oo.modify(1,3,3,15);
//	cout<<oo.query(1,3)<<'\n';
	while(q--){
		uint anss=0;
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			ans[i]=-1e18;
		} 
		oo.build(1,1,n);
		for(int len=L;len<=R;len++){
			int sum=0;
			for(int i=0;i<=len-1;i++){
				sum+=a[i];
			}
//			cout<<sum<<'\n';
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;
				//[l,r]是极好的
				sum-=a[l-1];
				sum+=a[r];
//				int sum=o.query(l,r);
				oo.modify(1,l,r,sum);
//				for(int k=l;k<=r;k++){
//					ans[k]=max(ans[k],sum);
//				}
			}
		}
		for(int i=1;i<=n;i++){
			ans[i]=oo.query(1,i);
//			cout<<ans[i]<<' '; 
		}
//		cout<<'\n';
		for(uint i=1;i<=n;i++){
			anss=(anss^((uint)(i*ans[i])));
		}
		cout<<anss<<'\n';
	} 
	return 0;
}

