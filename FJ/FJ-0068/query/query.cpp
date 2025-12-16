#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const int N=3e3+100;
const ll inf=1e10;
int a[N];
ll f[N][N],sum[N];
struct aaa{
	int l,r;
	ll x,laz;
}c[N*5];
void build(int x,int l,int r){
	c[x].l=l,c[x].r=r,c[x].x=c[x].laz=-inf;
	if(l==r) return ;
	int mid=(l+r)>>1;
	build(x*2,l,mid),build(x*2+1,mid+1,r);
}
void spread(int x,ll w){
	c[x].laz=max(c[x].laz,w);
	c[x].x=max(c[x].x,w);
}
void pushup(int x){
	c[x].x=max(c[x*2].x,c[x*2+1].x);
}
void pushdown(int x){
	if(c[x].laz!=-inf){
		spread(x*2,c[x].laz);
		spread(x*2+1,c[x].laz);
		c[x].laz=-inf;
	}
}
void update(int x,int l,int r,ll w){
	if(l<=c[x].l&&c[x].r<=r){
		spread(x,w);
		return ;
	}
	pushdown(x);
	int mid=(c[x].l+c[x].r)>>1;
	if(l<=mid)update(x*2,l,r,w);
	if(r>mid)update(x*2+1,l,r,w);
	pushup(x);
}
ll qu(int x,int pos){
	if(c[x].l==c[x].r){
		return c[x].x;
	}
	pushdown(x);
	int mid=(c[x].l+c[x].r)>>1;
	if(pos<=mid)return qu(x*2,pos);
	else return qu(x*2+1,pos);
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		build(1,1,n);
		for(int j=1;j+i-1<=n;j++)
			update(1,j,j+i-1,sum[j+i-1]-sum[j-1]);
		for(int j=1;j<=n;j++){
			f[j][i]=qu(1,j);
		}
	}
	int q,l,r;
	scanf("%d",&q);
	while(q--){
		scanf("%d%d",&l,&r);
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll num=-inf;
			for(int j=l;j<=r;j++)
				num=max(num,f[i][j]);
			ans^=(ull)num*i;
		}
		cout<<ans;
		printf("\n");
	}
	return 0;
}
