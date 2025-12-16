#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
ll n,q;
ll a[50010];
ll sum[50010];
ll ls(ll p){
	return p<<1;
}
ll rs(ll p){
	return p<<1|1;
}
ll t[200010];
void build(ll p,ll l,ll r){
	t[p]=-1e18;
	if(l==r) return;
	ll mid=(l+r)>>1;
	build(ls(p),l,mid);
	build(rs(p),mid+1,r);
}
void add(ll p,ll l,ll r,ll nl,ll nr,ll x){
	if(l>nr||r<nl||l>r||t[p]>x) return;
	if(l>=nl&&r<=nr){
		t[p]=max(t[p],x);
		return;
	}
	ll mid=(l+r)>>1;
	add(ls(p),l,mid,nl,nr,x);
	add(rs(p),mid+1,r,nl,nr,x);
}
ll query(ll p,ll l,ll r,ll x){
	if(l>x||r<x) return -1e18;
	if(l==r) return t[p];
	ll mid=(l+r)>>1;
	ll mx=t[p];
	mx=max(mx,query(ls(p),l,mid,x));
	mx=max(mx,query(rs(p),mid+1,r,x));
	return mx;
}
ull ans;
ll val[50010][35];
void pre(){
	for(ll len=1;len<=32;len++){
		build(1,1,n);
		for(ll l=1;l+len-1<=n;l++){
			ll r=l+len-1;
			add(1,1,n,l,r,sum[r]-sum[l-1]);
		}
		for(ll i=1;i<=n;i++) val[i][len]=query(1,1,n,i);
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(ll i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	pre();
	scanf("%lld",&q);
	while(q--){
		ll l,r;
		scanf("%lld%lld",&l,&r);
		if(n<=3000){
			build(1,1,n);
			for(ll len=l;len<=r;len++){
				for(ll i=1;i+len-1<=n;i++){
					ll j=i+len-1;
					add(1,1,n,i,j,sum[j]-sum[i-1]);
				}
			}
			ans=0;
			for(ull i=1;i<=n;i++){
				ans=ans^(ull)(i*query(1,1,n,i));
			}
			printf("%llu\n",ans);
		}
		else if(l==r){
			deque<ll> dq;
			ans=0;
			for(ll i=1;i<=n;i++){
				while(!dq.empty()&&i-dq.front()>=l) dq.pop_front();
				if(i+l-1<=n){
					ll valnow=sum[i+l-1]-sum[i-1];
					while(!dq.empty()&&sum[dq.back()+l-1]-sum[dq.back()-1]<=valnow) dq.pop_back();
					dq.push_back(i);
				}
				ull valfront=sum[dq.front()+l-1]-sum[dq.front()-1];
				ans^=i*valfront;
			}
			printf("%llu\n",ans);
		}
		else if(r<=32){
			ans=0;
			for(ll i=1;i<=n;i++){
				ll mx=-1e15;
				for(ll j=l;j<=r;j++){
					mx=max(mx,val[i][j]);
				}
				ans^=(ull)(i*mx);
			}
			printf("%llu\n",ans);
		}
	}
	return 0;
}
