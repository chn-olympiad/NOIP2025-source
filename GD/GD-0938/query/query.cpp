#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define ls(p) (p<<1)
#define rs(p) (p<<1|1)
const int N=5e4+5;
ull n,a[N],sum[N],q;
//ull st[N][25];
//void init(){
//	ull l=__lg(n);
//	for(int i=1;i<=n;i++) st[i][0]=sum[i];
//	for(int j=1;j<=l;j++){
//		for(int i=1;i+(1<<j)-1<=n;i++){
//			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
//		}
//	}
//}
//ull qry(ull x,ull y){
//	ull l=__lg(y-x+1);
//	return max(st[x][l],st[y-(1<<l)+1][l]);
//}
struct segtr{
	vector<ull> a=vector<ull> (4*N);
	void push_up(int p){
		a[p]=max(a[ls(p)],a[rs(p)]);
	}
	void bld(int p,int l,int r){
		if(l==r){
			a[p]=0ull;
			return ;
		}
		int mid=(l+r)>>1;
		bld(ls(p),l,mid);
		bld(rs(p),mid+1,r);
	}
	void upd(int p,int l,int r,int L,int R,ull k){
		if(L<=l&&r<=R){
			a[p]=max(a[p],k);
			return;
		}
		int mid=(l+r)>>1;
		if(L<=mid) upd(ls(p),l,mid,L,R,k);
		if(R>mid) upd(rs(p),mid+1,r,L,R,k);
	}
	ull qry(int p,int l,int r,int L){
		ull x=a[p];
		if(l==r) return x;
		int mid=(l+r)>>1;
		if(L<=mid) return max(x,qry(ls(p),l,mid,L));
		else return max(x,qry(rs(p),mid+1,r,L));
	}
}t;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%llu",&n);
	for(ull i=1;i<=n;i++) scanf("%llu",&a[i]);
	for(ull i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	scanf("%llu",&q);
	for(ull i=1,l,r;i<=q;i++){
		t.bld(1,1,n);
		scanf("%llu%llu",&l,&r);
		for(ull j=l;j<=r;j++){
			ull s=0;
			int i1=1,i2=1;
			for(;i2<=j;i2++) s+=a[i2];
			t.upd(1,1,n,i1,i2,s);
			while(i2<=n){
				t.upd(1,1,n,i1,i2,s);
				s-=a[i1];i1++;
				s+=a[++i2];
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++){
			ans^=t.qry(1,1,n,i);
		}
		printf("%llu",ans);
	}
	return 0;
}

