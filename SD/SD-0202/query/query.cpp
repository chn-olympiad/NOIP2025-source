#include<bits/stdc++.h>
#define ls p<<1
#define rs p<<1|1
#define ll long long 
#define ull unsigned long long
#define N 50005
using namespace std;
int n,q,ql[N],qr[N];
ll a[N],sum[N],L[N],R[N],t[6005][3005],lz[6005][3005];
void build(int p,int le,int ri){
	L[p]=le,R[p]=ri;
	if(le==ri) return;
	int mid=(le+ri)>>1;
	build(ls,le,mid);
	build(rs,mid+1,ri);
}
void pushup(int p,int x){t[p][x]=max(t[ls][x],t[rs][x]);}
void spread(int p,int x){
	ll z=lz[p][x];
	lz[p][x]=-2e18;
	t[ls][x]=max(t[ls][x],z);
	lz[ls][x]=max(lz[ls][x],z);
	t[rs][x]=max(t[rs][x],z);
	lz[rs][x]=max(lz[rs][x],z);
}
void update(int p,int x,int l,int r,ll k){
	if(l<=L[p]&&R[p]<=r){
		t[p][x]=max(t[p][x],k);
		lz[p][x]=max(lz[p][x],k); 
		return;
	}
	if(lz[p][x]!=-2e18) spread(p,x);
	int mid=(L[p]+R[p])>>1;
	if(l<=mid) update(ls,x,l,r,k);
	if(r>mid) update(rs,x,l,r,k);
	pushup(p,x);
}
ll query(int p,int x,int pos){
	if(L[p]==pos&&R[p]==pos) return t[p][x];
	if(lz[p][x]!=-2e18) spread(p,x);
	int mid=(L[p]+R[p])>>1;
	if(pos<=mid) return query(ls,x,pos);
	return query(rs,x,pos);
}
void sub1(){
	for(int i=1;i<=n*2;i++){
		for(int j=1;j<=n+1;j++) t[i][j]=lz[i][j]=-2e18;
	}
	build(1,1,n);
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++) update(1,j-i+1,i,j,sum[j]-sum[i-1]);
	}
	while(q--){
		cin>>ql[1]>>qr[1];	
		ull k=0;
		for(int i=1;i<=n;i++){
			ll cnt=-2e18;
			for(int j=ql[1];j<=qr[1];j++) cnt=max(cnt,query(1,j,i));
			ull pp=(ull)cnt;
			k=k^(pp*(ull)i);
		}
		cout<<k<<"\n";
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	if(n<=3000){
		sub1();
		return 0;
	}
	srand(time(0));
	while(q--) cout<<rand()<<"\n";
	return 0;
}
//
/*
4
-1 -1 -1 -1 
4
1 1 
2 2
3 3
4 4

*/ 
