#include<bits/stdc++.h>
using namespace std;
#define ls u*2
#define rs u*2+1
#define inf 0x7f7f7f7f
const int N=1e5+10;
struct node{
	int lum,rum,mum,sum;
};
int n,m;
int mum[N*4],lum[N*4],rum[N*4],sum[N*4];
int a[N];
void pushup(int u){
	sum[u]=sum[ls]+sum[rs];
	if(sum[ls]==lum[ls])lum[u]=max(lum[ls],lum[ls]+rum[rs]);
	else lum[u]=lum[ls];
	if(sum[rs]==rum[rs])rum[u]=max(rum[rs],rum[rs]+rum[ls]);
	else rum[u]=rum[rs];
	mum[u]=max({mum[ls],mum[rs],lum[rs]+rum[ls]});
}
void build(int u,int l,int r){
	if(l==r){
		sum[u]=mum[u]=lum[u]=rum[u]=a[l];
		return;
	}
	int mid=(l+r)>>1;
	build(ls,l,mid);
	build(rs,mid+1,r);
	pushup(u);
}
node query(int u,int l,int r,int L,int R){
	if(L<=l&&r<=R)return {lum[u],rum[u],mum[u],sum[u]};
	int mid=(l+r)>>1;
	node ans={-inf,-inf,-inf,0};
	if(L<=mid){
		node res=query(ls,l,mid,L,R);
		ans.lum=res.lum;
		if(ans.rum==-inf)ans.rum=res.rum;
		ans.mum=max(ans.mum,res.mum);
		ans.sum+=res.sum;
	}
	if(R>mid){
		node res=query(rs,mid+1,r,L,R);
		ans.mum=max(ans.mum,res.lum+ans.rum);
		ans.rum=res.rum;
		if(ans.lum==-inf)ans.rum=res.rum;
		ans.mum=max(ans.mum,res.mum);
		ans.sum+=res.sum;
	}
	return ans;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	build(1,1,n);
	cin>>m;
	while(m--){
		int l,r;
		cin>>l>>r;
		unsigned long long ans=0;
		for(int i=l;i<=r;i++){
			node ll=query(1,1,n,l,i),rr=query(1,1,n,i,r);
			unsigned long long k=max({ll.mum,rr.mum,ll.rum+rr.lum-a[i]})%((unsigned long long)-1);
			cout<<k<<endl;
			ans^=i*k;
		}
		cout<<ans<<endl;
	}
	return 0;
}