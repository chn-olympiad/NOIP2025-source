#include<bits/stdc++.h>
using namespace std;
int a[50001];
long long sum[50001];
struct node{
	int l,r;
	long long la;
}T[200001];
void I(int l,int r,int rt){
	T[rt].l=l;
	T[rt].r=r;
	T[rt].la=-1e18;
	if(l>=r)	return;
	int m=l+r>>1;
	I(l,m,rt<<1);
	I(m+1,r,rt<<1|1);
	return;
}
void down(int rt){
	T[rt<<1].la=max(T[rt<<1].la,T[rt].la);
	T[rt<<1|1].la=max(T[rt<<1|1].la,T[rt].la);
	return;
}
void M(int l,int r,int rt,long long k){
	if(l<=T[rt].l && T[rt].r<=r){
		T[rt].la=max(T[rt].la,k);
		return;
	}
	down(rt);
	int m=T[rt].l+T[rt].r>>1;
	if(l<=m)	M(l,r,rt<<1,k);
	if(r>m)	M(l,r,rt<<1|1,k);
	return;
}
long long Q(int x,int rt){
	if(T[rt].l==T[rt].r)	return T[rt].la;
	down(rt);
	int m=T[rt].l+T[rt].r>>1;
	if(x<=m)	return Q(x,rt<<1);
	return Q(x,rt<<1|1);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q,l,r;
	unsigned long long ans,t;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--){
		ans=0;
		I(1,n,1);
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++){
			for(int j=i+l-1;j<=i+r-1 && j<=n;j++){
				M(i,j,1,sum[j]-sum[i-1]);
			}
		}
		for(int i=1;i<=n;i++){
			t=Q(i,1);
			t*=i;
			ans^=t;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
