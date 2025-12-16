#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define N 50005
#define ls (x<<1)
#define rs (x<<1|1)
#define mid (l+r>>1)
using namespace std;
int n,q;
int a[N];
int t[N<<2];
ull sum;
void build(int x,int l,int r){
	t[x]=-1e16;
	if(l==r) return;
	build(ls,l,mid);
	build(rs,mid+1,r);
}
void update(int x,int l,int r,int L,int R,int k){
	if(L<=l&&r<=R){
		t[x]=max(t[x],k);
		return;
	}
	if(L<=mid) update(ls,l,mid,L,R,k);
	if(R>mid) update(rs,mid+1,r,L,R,k);
}
void query(int x,int l,int r,int k){
	k=max(k,t[x]);
	if(l==r){
		sum^=((ull)l*k);
		return;
	}
	query(ls,l,mid,k);
	query(rs,mid+1,r,k);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]),a[i]+=a[i-1];
	scanf("%lld",&q);
	while(q--){
		int l,r;
		sum=0;
		scanf("%lld %lld",&l,&r);
		build(1,1,n);
		for(int i=l;i<=r;i++){
			for(int j=1;j+i-1<=n;j++){
				int L=j,R=j+i-1,o=a[R]-a[L-1];
				update(1,1,n,L,R,o);
			}
		}
		query(1,1,n,-1e16);
		printf("%llu\n",sum);
	}
	return 0;
}
