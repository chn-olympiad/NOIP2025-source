#include<bits/stdc++.h>
using  namespace std;
typedef long long LL;
typedef unsigned long long ULL;
const int N=5e5+10;
#define ls(p) p<<1
#define rs(p) p<<1|1


ULL qpow(ULL a,ULL b){
	ULL res=1;
	for(;b;b>>=1){
		if(b&1)res*=a;
		a*=a;	
	}
	return res;
}

ULL cal(){
	ULL res=0;
	for(int i=0;i<=63;i++)res+=qpow(2,i);
	return res;
}

ULL const M=cal();

ULL mod(LL x){
	if(x<0){
		x=labs(x);
		x-=1;
		return M-x;	
	}
	else return x;
}
LL a[N],ans[N],b[N];

struct node{
	int l,r;
	LL sum;
}tr[4*N];

void pr(){
	for(int i=1;i<=14;i++)printf("%d [%d,%d] sum=%lld\n",i,tr[i].l,tr[i].r,tr[i].sum);
}

void pushup(int p){
	tr[p].sum=max(tr[ls(p)].sum,tr[rs(p)].sum);
}

void build(int p,int l,int r){
	tr[p]={l,r,(LL)-1e18};
	if(l==r){
		tr[p].sum=b[l];
		return ;
	}
	int m=l+r>>1;
	build(ls(p),l,m);
	build(rs(p),m+1,r);
	pushup(p);
}

LL query(int p,int l,int r){
	if(tr[p].r<l||tr[p].l>r)return (LL)-1e18;
	if(l<=tr[p].l&&tr[p].r<=r)return tr[p].sum;
	int m=tr[p].l+tr[p].r>>1;
	LL ans=-1e18;
	if(l<=m)ans=max(ans,query(ls(p),l,r));
	if(r>m)ans=max(ans,query(rs(p),l,r));
	pushup(p);
	return ans;
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)a[i]+=a[i-1];
	int q;
	scanf("%d",&q);
	while(q--){
		int L,R;
		scanf("%d%d",&L,&R);
		for(int i=1;i<=n-L+1;i++)b[i]=a[i+L-1]-a[i-1];
//		for(int i=1;i<=n-L+1;i++)printf("%lld ",b[i]);
//		printf("\n");
		build(1,1,n-L+1);
		for(int i=1;i<=n;i++){
//			printf("%d [%d,%d]\n",i,max(1,i-L+1),min(min(n-L+1,i+L-2),i));
			ans[i]=query(1,max(1,i-L+1),min(min(n-L+1,i+L-2),i));
		}
//		printf("max=%lld\n",query(1,1,1));
//		if(q==2)pr();
//		for(int i=1;i<=n;i++)printf("%lld ",ans[i]);
//		printf("\n");
		ULL res=0;
		for(int i=1;i<=n;i++)res^=mod(i*ans[i]);
		printf("%llu\n",res);
	}
	
	
}
/*
7
-4 2 -5 1 3 2 3
1
5 5
*/
