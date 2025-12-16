#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e4+10;
ll a[N];
ll b[N];
ll ans[N];
struct node{
	ll l,r;
	ll dat,tag;
}t[N<<3];
inline void up(ll p){
	t[p].dat=max(t[p<<1].dat,t[p<<1|1].dat);
}
void build(ll p,ll l,ll r){
	t[p].l=l;
	t[p].r=r;
	t[p].tag=-0x3f3f3f3f3f3f3f3f;
	if (l==r){
		t[p].dat=ans[l];
		return ;
	}
	ll mid=(l+r)>>1;
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
	up(p);
}
inline void spread(ll p){
	if (t[p].tag==-0x3f3f3f3f3f3f3f3f) return ;
	t[p<<1].dat=max(t[p<<1].dat,t[p].tag);
	t[p<<1|1].dat=max(t[p<<1|1].dat,t[p].tag);
	t[p<<1|1].tag=max(t[p<<1|1].tag,t[p].tag);
	t[p<<1].tag=max(t[p<<1].tag,t[p].tag);
	t[p].tag=-0x3f3f3f3f3f3f3f3f;
}
inline void change(ll p,ll l,ll r,ll k){
	if (l<=t[p].l && r>=t[p].r){
		t[p].dat=max(k,t[p].dat);
		t[p].tag=k;
		return ;
	}
	spread(p);
	ll mid=(t[p].l+t[p].r)>>1;
	if (l<=mid) change(p<<1,l,r,k);
	if (r>mid) change(p<<1|1,l,r,k);
	up(p);
}
inline ll ask(ll p,ll l,ll r){
	if (l<=t[p].l && r>=t[p].r) return t[p].dat;
	ll anns=-0x3f3f3f3f3f3f3f3f;
	spread(p);
	ll mid=(t[p].l+t[p].r)>>1;
	if (l<=mid) anns=max(anns,ask(p<<1,l,r));
	if (r>mid) anns=max(anns,ask(p<<1|1,l,r));
	return anns;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll n;
	cin>>n;
	for (ll i=1;i<=n;i++) {
		cin>>a[i];
		b[i]=b[i-1]+a[i];
	}
	ll q;
	cin>>q;
	while (q--){
		for (int i=1;i<=n;i++) ans[i]=-0x3f3f3f3f3f3f3f3f;
		build(1,1,n);
		ll l,r;
		cin>>l>>r;
		for (ll i=l;i<=r;i++){
			for (ll j=1;j<=n-i+1;j++){
				change(1,j,j+i-1,b[j+i-1]-b[j-1]);
			}
		}
		unsigned long long w,an=0;
		for (int i=1;i<=n;i++) ans[i]=ask(1,i,i);
		for (ll i=1;i<=n;i++){
			w=i*ans[i];
			an^=w;
		}
		cout<<an<<'\n';
	}
	return 0;
}