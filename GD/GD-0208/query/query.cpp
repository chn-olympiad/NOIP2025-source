#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
const ll INF=1e12;
const int N=50005;
int n,Q;
int a[N];
struct Seg{
	#define lson p<<1
	#define rson p<<1|1
	ll tr[N<<2];
	void wok(int p,ll x){
		if(x>=tr[p]) tr[p]=x; 
	}
	void push_down(int p){
		wok(lson,tr[p]); wok(rson,tr[p]);
	}
	void upd(int l,int r,int p,int L,int R,ll x){
		if(l>R||r<L) return ;
		if(L<=l&&r<=R) return wok(p,x);
		int mid=(l+r)>>1; push_down(p);
		upd(l,mid,lson,L,R,x); upd(mid+1,r,rson,L,R,x);
	}
	ull qry(int l,int r,int p,int pos){
		if(l==r) return tr[p];
		int mid=(l+r)>>1; push_down(p);
		return pos<=mid?qry(l,mid,lson,pos):qry(mid+1,r,rson,pos);
	}
}T;
ll s[N];
ull ans;
int l,r;
void Solve(){
	scanf("%d%d",&l,&r); ans=0;
	for(int i=1;i<=(n<<2);i++) T.tr[i]=-INF;
	for(int i=1;i<=n;i++){
		ll sum=-INF;
		for(int j=min(i+r-1,n);j>=i+l-1;j--)
			if(sum<s[j]-s[i-1]) 
				sum=s[j]-s[i-1],T.upd(1,n,1,i,j,sum);
	}
	for(int i=1;i<=n;i++) ans^=1ull*i*T.qry(1,n,1,i);
	printf("%llu\n",ans);  
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	scanf("%d",&Q);
	while(Q--) Solve();
	return 0;
}
/*
4
2 4 -5 1
3 
1 2 
3 4
1 4
*/
