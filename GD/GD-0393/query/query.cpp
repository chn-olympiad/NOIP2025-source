#include<bits/stdc++.h>
#define lc c << 1
#define rc c << 1 | 1
#define ll long long
using namespace std;
ll n;
ll a[1005];
ll q,L,R;
struct N{
	ll l,r,laz;
} tr[500005];
void build(ll c,ll l,ll r){
	tr[c].l = l , tr[c].r = r , tr[c].laz = -1e18;
	if(l == r){
		return ;
	}
	ll mid = l + r >> 1;
	build(lc,l,mid);
	build(rc,mid+1,r);
	tr[c].laz = max(tr[lc].laz , tr[rc].laz);
}
void push_down(ll c){
	tr[lc].laz = max(tr[lc].laz , tr[c].laz);
	tr[rc].laz = max(tr[rc].laz , tr[c].laz);
}
void update(ll c,ll l,ll r,ll k){
	if(l <= tr[c].l && tr[c].r <= r){
		tr[c].laz = max(tr[c].laz , k);
		return ;
	}
	push_down(c);
	ll mid = tr[c].l + tr[c].r >> 1;
	if(l <= mid) update(lc,l,r,k);
	if(mid + 1 <= r) update(rc,l,r,k);
	//tr[c].laz = max(tr[lc].laz , tr[rc].laz);
}
ll query(ll c,ll x){
	if(tr[c].l == tr[c].r && tr[c].l == x){
		return tr[c].laz;
	}
	push_down(c);
	ll mid = tr[c].l + tr[c].r >> 1;
	if(x <= mid) return query(lc,x);
	else return query(rc,x);
}
void check(){
	cout<<endl;
	for(int i=1;i<=n;i++) cout<<query(1,i)<<" ";
	cout<<endl;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	build(1,1,n);
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	cin>>L>>R;
	unsigned long long ans = 0;
	for(int i=1;i<=n;i++){
		ll sum = a[i];
		if(L <= 1) update(1,i,i,sum);
		for(int j=i+1;j - i + 1 <= R && j <= n;j++){
			sum += a[j];
			if(j - i + 1 >= L) update(1,i,j,sum);
		}
	}
	for(int i=1;i<=n;i++) ans ^= (unsigned long long)(i * query(1,i));
	cout<<ans<<endl;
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
