#include <bits/stdc++.h>
#define ll long long
#define v1 first
#define v2 second
#define INF 0x3f3f3f3f3f3f3f3fll
#define IINF 0x3f3f3f3f
#define sc scanf
#define pr printf
using namespace std;
const int N=5e4+5,M=3e3+5;
int a[N];
int b[M][M];
ll b2[N][40];
ll c[N];
namespace seg{
	#define lson k*2,l,mid
	#define rson k*2+1,mid+1,r
	#define mid ((l+r)>>1)
	ll val[N<<2];
	void build(int k,int l,int r){
//		cout << 1;
		val[k]=-INF;
		if(l==r)return;
		build(lson);
		build(rson);
	}
	void push_tg(int k,ll va){
		val[k]=max(val[k],va);
	}
	void push_down(int k){
//		return;
		push_tg(k*2,val[k]);
		push_tg(k*2+1,val[k]);
		val[k]=-INF;
	}
	void modify(int k,int l,int r,const int lbor,const int rbor,ll va){
//		cout << k << " "<<l << " "<< r << " "<<lbor<<" "<< rbor<<" "<<va<<endl;
//		cout << 2;
		if(lbor<=l&&r<=rbor)return push_tg(k,va);
		push_down(k);
		if(mid>=lbor)modify(lson,lbor,rbor,va);
		if(mid<rbor)modify(rson,lbor,rbor,va);
	}
	void query(int k,int l,int r){
//		cout << 3;
		if(l==r)return void(c[l]=val[k]);
		push_down(k);
		query(lson);
		query(rson);
	}
	#undef lson
	#undef rson
	#undef mid
}
#define ull unsigned long long 
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	sc("%d",&n);
	for(int i=1; i <= n; i++)sc("%d",&a[i]);
	int q;
	sc("%d",&q);
	if(n<M){
		for(int i=1; i <= n; i++){
			for(int j=1; j <= n; j++)b[i][j]=-IINF;
		}
//		return 0;
		for(int i=1; i <= n; i++){
			int sum=0;
			for(int j=1; j <= i; j++)sum+=a[j];
			seg::build(1,1,n);
			for(int j=1; j+i-1<= n; j++){
				seg::modify(1,1,n,j,j+i-1,sum);
				sum-=a[j];
				sum+=a[j+i];
			}
			seg::query(1,1,n);
			for(int j=1; j <= n; j++)b[j][i]=c[j];
		}
//		return 0;
		while(q--){
			int l,r;
			sc("%d%d",&l,&r);
			unsigned ll ans=0;
			for(int i=1; i <= n; i++){
				int res=-IINF;
				for(int j=l; j <= r; j++){
					res=max(res,b[i][j]);
				}
				ans^=(ull)i*(ull)res;
			}
			pr("%llu\n",ans);
		}
	}
	else{
		for(int i=1; i <= n; i++){
			for(int j=1; j <= 33; j++)b2[i][j]=-INF;
		}
//		return 0;
		for(int i=1; i <= 33; i++){
			ll sum=0;
			for(int j=1; j <= i; j++)sum+=a[j];
			seg::build(1,1,n);
			for(int j=1; j+i-1<= n; j++){
				seg::modify(1,1,n,j,j+i-1,sum);
				sum-=a[j];
				sum+=a[j+i];
			}
			seg::query(1,1,n);
			for(int j=1; j <= n; j++)b2[j][i]=c[j];
		}
//		return 0;
		while(q--){
			int l,r;
			sc("%d%d",&l,&r);
			unsigned ll ans=0;
			for(int i=1; i <= n; i++){
				ll res=-INF;
				for(int j=l; j <= r; j++){
					res=max(res,b2[i][j]);
				}
				ans^=(ull)i*(ull)res;
			}
			pr("%llu\n",ans);
		}
	}
	return 0;
}