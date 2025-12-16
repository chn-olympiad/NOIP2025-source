#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,pos;
int fr[50005];
int a[50005];
int tree[200005];
int lazy[200005];
void pushdown(int rt){
	lazy[rt<<1]=max(lazy[rt],lazy[rt<<1]);
	lazy[rt<<1|1]=max(lazy[rt],lazy[rt<<1|1]);
	tree[rt<<1]=max(tree[rt],tree[rt<<1]);
	tree[rt<<1|1]=max(tree[rt],tree[rt<<1|1]);
	lazy[rt]=0;
}
void pushup(int rt){
	tree[rt]=max(tree[rt<<1|1],tree[rt<<1]);
}
void build(int rt,int l,int r){
	if(l==r){
		tree[rt]=-0x3f3f3f3f3f3f3f3f;
		lazy[rt]=0;
		return ; 
	}
	int mid=(l+r)>>1;
	build(rt<<1,l,mid);
	build(rt<<1|1,mid+1,r);
	pushup(rt);
}
void update(int rt,int l,int r,int ql,int qr,int v){
	if(ql<=l&&qr>=r){
		tree[rt]=max(tree[rt],v);
		return ;
	}
	pushdown(rt);
	int mid=(l+r)>>1;
	if(ql<=mid){
		update(rt<<1,l,mid,ql,qr,v);
	}
	if(qr>mid){
		update(rt<<1|1,mid+1,r,ql,qr,v);
	}
	pushup(rt);
}
int query(int rt,int l,int r,int ql,int qr){
	pushdown(rt);
	if(ql<=l&&qr>=r){
		return tree[rt];
	}
	int mid=(l+r)>>1;
	int ans=0;
	if(ql<=mid){
		ans=max(ans,query(rt<<1,l,mid,ql,qr));
	}
	if(qr>mid){
		ans=max(ans,query(rt<<1|1,mid+1,r,ql,qr));
	}
	return ans;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		fr[i]=fr[i-1]+a[i];
	}
	scanf("%lld",&q);
	while(q--){
		int ll,rr;
		int ans=0;
		scanf("%lld%lld",&ll,&rr);
//		cout<<l<<','<<r<<endl;
		build(1,1,n);
//		cout<<"!"<<endl;
		for(int i=1;i<=n;i++){
			for(int j=i+ll;j<=min(n,i+rr);j++){
//				cout<<i<<' '<<j<<endl;
				update(1,1,n,i,j,fr[j]-fr[i-1]);
			}
		}
		for(int i=1;i<=n;i++){
			ans^=((i*(query(1,1,n,i,i)+(1ll<<32)))%(1ll<<32));	
		}
		printf("%lld\n",ans);
	}
	return 0;
}
