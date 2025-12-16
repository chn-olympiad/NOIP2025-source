#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,a[50009],l,r,s[50009],q;
unsigned int ans;
struct node{
	int mx,tg;
	void Tag(int x){mx=max(mx,x),tg=max(tg,x);}
}Tree[400009];
void Down(int p){
	Tree[p<<1].Tag(Tree[p].tg);
	Tree[p<<1|1].Tag(Tree[p].tg);
	Tree[p].tg=-1e18;
}
void build(int l,int r,int p){
	Tree[p].mx=Tree[p].tg=-1e18;
	if(l==r)return;
	int mid=l+r>>1;
	build(l,mid,p<<1),build(mid+1,r,p<<1|1);
}
void update(int l,int r,int L,int R,int x,int p){
	if(L<=l&&r<=R)return Tree[p].Tag(x);
	int mid=l+r>>1;Down(p);
	if(L<=mid)update(l,mid,L,R,x,p<<1);
	if(R>mid)update(mid+1,r,L,R,x,p<<1|1);
	Tree[p].mx=max(Tree[p<<1].mx,Tree[p<<1|1].mx);
}
int query(int l,int r,int x,int p){
	if(l==r)return Tree[p].mx;
	int mid=l+r>>1;Down(p);
	if(x<=mid)return query(l,mid,x,p<<1);
	else return query(mid+1,r,x,p<<1|1);
}
main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)scanf("%lld",a+i),s[i]=s[i-1]+a[i];
	scanf("%lld",&q);
	while(q--){
		scanf("%lld %lld",&l,&r);build(1,n,1);ans=0;
		for(int i=1;i<=n;i++)for(int j=l-1+i;j<=n&&j<=r+i-1;j++)
			update(1,n,i,j,s[j]-s[i-1],1);
		for(int i=1;i<=n;i++){
			__int128 a=i,b=query(1,n,i,1);
			ans^=(int)((a*b)&((1ll<<64)-1));
		}
		printf("%llu\n",ans);
	}
}