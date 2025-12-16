#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5;
int n,q,a[N];
struct tree{
	int l,r,sum;
}t[N<<2];
int k[N];
void push_up(int p){
	t[p].sum=t[p<<1].sum+t[p<<1|1].sum;
}
void build(int l,int r,int p){
	t[p].l=l,t[p].r=r;
	if(l==r){
		t[p].sum=a[l];
		return ;
	}
	int mid=(l+r)>>1;
	build(l,mid,p<<1);
	build(mid+1,r,p<<1|1);
	push_up(p);
}
int query(int ql,int qr,int p){
	int l=t[p].l,r=t[p].r;
	if(ql<=l&&qr>=r){
		return t[p].sum;
	}
	int mid=(l+r)>>1;
	int ans=0;
	if(ql<=mid)ans+=query(ql,qr,p<<1);
	if(qr>mid)ans+=query(ql,qr,p<<1|1);
	return ans;
}
int ans,L,R;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	 for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	 build(1,n,1);
	 scanf("%lld",&q);
	 while(q--){
	 	fill(k,k+n+1,-1e18);
	 	scanf("%lld%lld",&L,&R);
	 	for(int z=L;z<=R;z++){
	 		for(int i=1;i<=n-z+1;i++){
	 			int j=i+z-1;
	 			int num=0;
				num=query(i,j,1);
	 			for(int w=i;w<=j;w++){
	 				k[w]=max(k[w],num);
				}
			 }
		 }
	 	int ans=k[1];
		for(int i=2;i<=n;i++){
	 		ans^=i*k[i];
		}
	 	printf("%lld\n",ans);
	} 
	return 0;
}
