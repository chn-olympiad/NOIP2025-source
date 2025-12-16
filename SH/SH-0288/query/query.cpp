#include <iostream>
#include <cstdio>
#include <cstring>
#define maxn 50010
#define NINF -1e15
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
int n,q,a[maxn];
ll pre[maxn];
struct node{
	int l,r;
	ll v;
}seg[maxn<<2];
inline void build(int l,int r,int k){
	seg[k].l=l,seg[k].r=r,seg[k].v=NINF;
	if(l==r)return;
	int mid=(l+r)>>1;
	build(l,mid,k*2);
	build(mid+1,r,k*2+1);
}
inline void update(int l,int r,ll v,int k){
	if(seg[k].l==l&&seg[k].r==r){
		seg[k].v=max(seg[k].v,v);
		return;
	}
	if(l<=seg[k*2].r)update(l,min(seg[k*2].r,r),v,k*2);
	if(r>=seg[k*2+1].l)update(max(seg[k*2+1].l,l),r,v,k*2+1);
}
inline void push_down(int k){
	if(seg[k].l==seg[k].r)return;
	seg[k*2].v=max(seg[k*2].v,seg[k].v);
	seg[k*2+1].v=max(seg[k*2+1].v,seg[k].v);
	push_down(k*2);
	push_down(k*2+1);
}
inline ll query(int x,int k){
	if(seg[k].l==seg[k].r)return seg[k].v;
	int mid=(seg[k].l+seg[k].r)>>1;
	if(x<=mid)return query(x,k*2);
	else return query(x,k*2+1);
}
void show(int k){
	printf("%d %d %lld\n",seg[k].l,seg[k].r,seg[k].v);
	if(seg[k].l==seg[k].r)return;
	show(k*2);
	show(k*2+1);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	scanf("%d",&n);
	for(int i=1;i<=n;++i){
		scanf("%d",&a[i]);
		pre[i]=pre[i-1]+a[i];
	}scanf("%d",&q);
	int l,r;
	ll sum;
	while(q--){
		build(1,n,1);
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;++i){
			for(int k=r;k>=l;--k){
				if(i+k-1>n)continue;
				if(k<r&&i+k<=n&&pre[i+k-1]<=pre[i+k])continue;
				sum=pre[i+k-1]-pre[i-1];
				update(i,i+k-1,sum,1);
				//cout<<i<<' '<<i+k-1<<' '<<sum<<'\n';
			} 
		}
		//show(1);
		push_down(1);
		//cout<<"===\n";
		//show(1);
		//for(int i=1;i<=n;++i)printf("%d ",query(i,1));
		ull ans=0;
		for(int i=1;i<=n;++i){
			ans^=(ull)query(i,1)*i;
		}printf("%llu\n",ans);
	}

	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

18446744073709551603
8
4
*/

