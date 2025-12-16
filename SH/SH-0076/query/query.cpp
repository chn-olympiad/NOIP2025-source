#include<bits/stdc++.h>
#define N 50001
#define INF 1e18
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll n,a[N],nQ,s[N],mx[N],q[N];
struct Segment{
	ll tag,mx;
} tr[4*N];
void brush(ll u){
	tr[u].mx=max(tr[2*u].mx,tr[2*u+1].mx);
}
void tag(ll u,ll val){
	tr[u].tag=max(val,tr[u].tag);
	tr[u].mx=max(val,tr[u].mx);
}
void pushdown(ll u){
	tag(2*u,tr[u].tag);
	tag(2*u+1,tr[u].tag);
	tr[u].tag=-INF;
}
void build(ll u,ll l,ll r){
	tr[u].tag=tr[u].mx=-INF;
	if(l==r) return;
	ll mid=(l+r)/2;
	build(2*u,l,mid);
	build(2*u+1,mid+1,r);
}
void upd(ll u,ll l,ll r,ll ql,ll qr,ll val){
	if(l>qr||ql>r) return;
	if(ql<=l&&r<=qr){
		tag(u,val);
		return;
	}
	pushdown(u); ll mid=(l+r)/2;
	upd(2*u,l,mid,ql,qr,val);
	upd(2*u+1,mid+1,r,ql,qr,val);
	brush(u);
}
ll query(ll u,ll l,ll r,ll x){
//	cout<<"query "<<l<<" "<<r<<" "<<x<<" "<<tr[u].mx<<endl;
	if(l==r) return tr[u].mx;
	pushdown(u); ll mid=(l+r)/2;
	if(x<=mid) return query(2*u,l,mid,x);
	return query(2*u+1,mid+1,r,x);
}
ll rsq(ll l,ll r){
	return s[r]-s[l-1];
}
void input(){
	cin>>n;
	for(ll i=1;i<=n;i++) cin>>a[i];
	cin>>nQ;
}
void solve(){
	for(ll i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	for(ll iQ=1;iQ<=nQ;iQ++){
		ll lenL,lenR; cin>>lenL>>lenR;
		ull res=0;
		for(ll i=1;i<=n;i++) mx[i]=-INF;
		for(ll len=lenL;len<=lenR;len++){
			ll ql=1,qr=1;
			for(ll l=1;l+len-1<=n;l++){
				ll r=l+len-1;
				while(ql<qr&&q[ql]<l) ql++;
				while(ql<qr&&rsq(q[qr-1]-len+1,q[qr-1])<=rsq(l,r)) qr--;
				q[qr++]=r; mx[l]=max(mx[l],rsq(q[ql]-len+1,q[ql]));
			}
			for(ll l=n-len+2;l<=n;l++){
				while(ql<qr&&q[ql]<l) ql++;
				mx[l]=max(mx[l],rsq(q[ql]-len+1,q[ql]));
			}
		}
//		for(ll l=1;l<=n-lenL+1;l++)
//			for(ll r=l+lenL-1;r<=min(n,l+lenR-1);r++) upd(1,1,n,l,r,s[r]-s[l-1]);
		for(ll i=1;i<=n;i++){
			ull val=mx[i];
			val*=i;
			res^=val;
		}
		cout<<res<<endl;
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ll T=1; //scanf("%lld",&T);
	for(ll t=1;t<=T;t++){
		input();
		solve();
	}
	return 0;
}

