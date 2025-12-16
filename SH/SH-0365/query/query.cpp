#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll N=50004,INF=1e18+9;
ll n,q,a[N],sum[N];
ll f[3003][3003];
struct tree{
	ll l,r,mx;
}tr[N*4];
unsigned long long ans[N];
void build(ll u,ll l,ll r){
	tr[u].l=l;
	tr[u].r=r;
	tr[u].mx=-INF;
	if(l==r){
		return;
	}
	ll mid=(l+r)/2;
	build(u*2,l,mid);
	build(u*2+1,mid+1,r);
}
void add(ll u,ll l,ll r,ll mx){
	if(l<=tr[u].l&&tr[u].r<=r){
		tr[u].mx=max(tr[u].mx,mx);
		return;
	}
	if(r<tr[u].l||tr[u].r<l)return;
	add(u*2,l,r,mx);
	add(u*2+1,l,r,mx);
}
ll query(ll u,ll x){
	if(x<tr[u].l||tr[u].r<x)return -INF;
	ll ret=tr[u].mx;
	if(tr[u].l==tr[u].r)return ret;
	if(x<=tr[u*2].r)ret=max(ret,query(u*2,x));
	else ret=max(ret,query(u*2+1,x));
	return ret;
}
void solveBF(){
	for(ll len=1;len<=n;++len){
		build(1,1,n);
		for(ll l=1;l+len-1<=n;++l){
			ll r=l+len-1;
			add(1,l,r,sum[r]-sum[l-1]);
		}
		for(ll i=1;i<=n;++i){
			f[i][len]=query(1,i);
		}
	}
	cin>>q;
	for(ll i=1;i<=q;++i){
		ll l,r;
		cin>>l>>r;
		ll num=0;
		ans[i]=0;
		for(ll j=1;j<=n;++j){
			num=f[j][l];
			for(ll k=l+1;k<=r;++k)num=max(num,f[j][k]);
			ans[i]^=(unsigned long long)num*j;
		}
		cout<<ans[i]<<"\n";
	}
}
ll g[N][35],L[N],R[N];
void solveB(){
	for(ll len=1;len<=32;++len){
		build(1,1,n);
		for(ll l=1;l+len-1<=n;++l){
			ll r=l+len-1;
			add(1,l,r,sum[r]-sum[l-1]);
		}
		for(ll i=1;i<=n;++i){
			g[i][len]=query(1,i);
		}
	}
	for(ll i=1;i<=q;++i){
		ll l,r;
		l=L[i],r=R[i];
		ll num=0;
		ans[i]=0;
		for(ll j=1;j<=n;++j){
			num=g[j][l];
			for(ll k=l+1;k<=r;++k)num=max(num,g[j][k]);
			ans[i]^=(unsigned long long)num*j;
		}
		cout<<ans[i]<<"\n";
	}
}
void solveA(){
	for(ll i=1;i<=q;++i){
		ll l,r;
		l=L[i],r=R[i];
		ll num=0;
		ans[i]=0;
		build(1,1,n);
		for(ll j=1;j+l-1<=n;++j){
			add(1,j,j+l-1,sum[j+l-1]-sum[j-1]);
		}
		for(ll j=1;j<=n;++j){
			num=query(1,j);
			ans[i]^=(unsigned long long)num*j;
		}
		cout<<ans[i]<<"\n";
	}
}
void solve(){
	;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(ll i=1;i<=n;++i){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	if(n<=3000)solveBF();
	else{
		bool ifA=1,ifB=1;
		cin>>q;
		for(ll i=1;i<=q;++i){
			cin>>L[i]>>R[i];
			if(L[i]!=R[i])ifA=0;
			if(R[i]>32)ifB=0;
		}
		if(ifB)solveB();
		else if(ifA)solveA();
		else solve();
	}
	return 0;
}
