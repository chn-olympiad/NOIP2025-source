#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
bool Mbe;

int a[N],sum[N];

struct segtree{
	struct node{
		int val,lazy;
	}tree[N*4];
	
	void pushup(int x){
		tree[x].val=max(tree[x*2].val,tree[x*2+1].val);
	}
	
	void pushtag(int x,int tag){
		tree[x].val=max(tree[x].val,tag);
		tree[x].lazy=max(tree[x].lazy,tag);
	}
	
	void pushdown(int x){
		int tag=tree[x].lazy;
		if(!tag) return;
		pushtag(x*2,tag);
		pushtag(x*2+1,tag);
		tree[x].lazy=0;
	}
	
	void build(int x,int l,int r){
		if(l==r){
			tree[x].val=-1e18;
			tree[x].lazy=0;
			return;
		}
		int mid=(l+r)>>1;
		build(x*2,l,mid); build(x*2+1,mid+1,r);
		pushup(x);
		
	}
	
	void modify(int x,int l,int r,int L,int R,int val){
		if(l<=L&&R<=r){
			pushtag(x,val);
			return;
		}
		int mid=(L+R)>>1;
		pushdown(x);
		if(l<=mid) modify(x*2,l,r,L,mid,val);
		if(r>mid) modify(x*2+1,l,r,mid+1,R,val);
		pushup(x);
	}
	
	int query(int x,int l,int r,int L,int R){
		if(l<=L&&R<=r){
			return tree[x].val;
		}
		int mid=(L+R)>>1;
		int ans=0;
		pushdown(x);
		if(l<=mid) ans=ans+query(x*2,l,r,L,mid);
		if(r>mid) ans=ans+query(x*2+1,l,r,mid+1,R);
		return ans;
	} 
}sgt;

void fake_main(){
	int n; cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	
	int q; cin>>q;
	for(int i=1;i<=q;i++){
		int l,r; cin>>l>>r;
		sgt.build(1,1,n);
		for(int j=l;j<=r;j++){
			for(int k=1;k+j-1<=n;k++){
				int tmp=sum[k+j-1]-sum[k-1];
				//cout<<"modify "<<k<<" "<<k+j<<" "<<tmp<<"\n";
				sgt.modify(1,k,k+j-1,1,n,tmp);
			}
		}
		
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			int tmp=sgt.query(1,i,i,1,n);
			//cout<<tmp<<" ";
			ans=ans^((unsigned long long)tmp*i);
		}
		//cout<<"\n";
		cout<<ans<<"\n";
	}
	
	
	
	
}

bool Med;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cerr<<(&Med-&Mbe)/1024.0/1024.0<<" MB\n";
	int t; t=1;
	while(t--) fake_main();
	cerr<<clock()/1000.0<<" s\n";
}

