#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
const int N=5e4+10;
int n,q,a[N];
ll sum[N],k[N];
struct note{
	int l,r;
	int sum,tag;
}tree[N*4];
int n,m,a[N];
void pushup(int i){
	tree[i].sum=tree[i*2].sum+tree[i*2+1].sum;
}
void pushdown(int i){
	if(tree[i].tag){
		tree[i*2].tag+=tree[i].tag;
		tree[i*2+1].tag+=tree[i].tag;
		int mid=(tree[i].l+tree[i].r)>>1;
		tree[i*2].sum+=tree[i].tag*(mid-tree[i*2].l+1);
		tree[i*2+1].sum+=tree[i].tag*(tree[i*2+1].r-mid);
		tree[i].tag=0;
	}
}
void build(int i,int l,int r){
	tree[i].l=l;
	tree[i].r=r;
	tree[i].tag=0;
	if(l==r){
		tree[i].sum=a[l];
		return ;
	}
	int mid=(l+r)>>1;
	build(i*2,l,mid);
	build(i*2+1,mid+1,r);
	pushup(i);
}
void update(int i,int l,int r,int k){
	if(tree[i].l>=l && tree[i].r<=r){
		tree[i].sum+=k*(tree[i].r-tree[i].l+1);
		tree[i].tag+=k;
		return ;
	}
	pushdown(i);
	if(tree[i*2].r>=l)
		update(i*2,l,r,k);
	if(tree[i*2+1].l<=r)
		update(i*2+1,l,r,k);
	pushup(i);
}
int query(int i,int l,int r){
	if(tree[i].l>=l && tree[i].r<=r) return tree[i].sum;
	pushdown(i);
	if(tree[i].r<l || tree[i].l>r) return 0;
	int sum=0;
	if(tree[i*2].r>=l) sum+=query(i*2,l,r);
	if(tree[i*2+1].l<=r) sum+=query(i*2+1,l,r);
	return sum;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		cout<<
	}
	return 0;
}
