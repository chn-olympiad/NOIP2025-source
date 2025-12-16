#include <bits/stdc++.h>
using namespace std;
int n,q;
long long a[50005],ask[3005][3005];
struct Node{
	int l,r;
	bool Flag;
	long long Max,add;
}tree[12005][3005];
void pushdown(int p,int o){
	if (tree[p][o].Flag){
		tree[p<<1][o].Flag=tree[p<<1|1][o].Flag=1;
		tree[p<<1][o].add=tree[p<<1][o].Max=max(tree[p][o].add,tree[p<<1][o].Max);
		tree[p<<1|1][o].add=tree[p<<1|1][o].Max=max(tree[p][o].add,tree[p<<1|1][o].Max);
		tree[p][o].add=-1e18,tree[p][o].Flag=0;
	}
}
void build(int p,int o,int l,int r){
	tree[p][o].l=l,tree[p][o].r=r,tree[p][o].Max=tree[p][o].add=-1e18;
	if (l==r) return;
	int Mid=(l+r)>>1;
	build(p<<1,o,l,Mid);
	build(p<<1|1,o,Mid+1,r);
}
void update(int p,int o,int l,int r,long long x){
	if (l<=tree[p][o].l&&tree[p][o].r<=r) return tree[p][o].Max=tree[p][o].add=max(tree[p][o].Max,x),tree[p][o].Flag=1,void();
	pushdown(p,o);
	int Mid=(tree[p][o].l+tree[p][o].r)>>1;
	if (l<=Mid) update(p<<1,o,l,r,x);
	if (r>Mid) update(p<<1|1,o,l,r,x);
	tree[p][o].Max=max(tree[p<<1][o].Max,tree[p<<1|1][o].Max);
}
long long query(int p,int o,int x){
	if (tree[p][o].l==tree[p][o].r) return tree[p][o].Max;
	pushdown(p,o);
	int Mid=(tree[p][o].l+tree[p][o].r)>>1;
	if (x<=Mid) return query(p<<1,o,x);
	return query(p<<1|1,o,x);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for (int i=1;i<=n;i++) scanf("%lld",&a[i]),a[i]+=a[i-1];
	for (int i=1;i<=n;i++) build(1,i,1,n);
	for (int i=1;i<=n;i++) for (int l=1;l<=n-i+1;l++){
		int r=l+i-1;
		long long sum=a[r]-a[l-1];
		update(1,i,l,r,sum);
	}
	for (int i=1;i<=n;i++) for (int j=1;j<=n;j++) ask[i][j]=query(1,j,i);
	scanf("%d",&q);
	while (q--){
		int l,r;
		scanf("%d%d",&l,&r);
		unsigned long long ans=0;
		for (int i=1;i<=n;i++){
			unsigned long long x=i;
			long long Mx=-1e18;
			for (int j=l;j<=r;j++){
				long long x=ask[i][j];
				Mx=max(Mx,x);
			}
			x*=Mx;
			ans^=x;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
