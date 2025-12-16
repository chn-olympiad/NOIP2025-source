#include<bits/stdc++.h>
#define dbg cerr<<'\n'<<"--------------"<<'\n';
#define ull unsigned long long
#define ll long long
using namespace std;
ll n,m;
ll a[100007];
ll pre[100007];
struct tree{
	ll minn,minn_cnt;
	ll se_minn;
	ll sum;
	ll minn_add_tag;
}tr[400007];
ll ls(ll p){return p<<1;}
ll rs(ll p){return p<<1|1;}
void push_up(ll p){
	tr[p].sum=tr[ls(p)].sum+tr[rs(p)].sum;
	if(tr[ls(p)].minn==tr[rs(p)].minn){
		tr[p].minn=tr[ls(p)].minn;
		tr[p].minn_cnt=tr[ls(p)].minn_cnt+tr[rs(p)].minn_cnt;
		tr[p].se_minn=min(tr[ls(p)].se_minn,tr[rs(p)].se_minn);
	}
	else if(tr[ls(p)].minn<tr[rs(p)].minn){
		tr[p].minn=tr[ls(p)].minn;
		tr[p].minn_cnt=tr[ls(p)].minn_cnt;
		tr[p].se_minn=min(tr[ls(p)].se_minn,tr[rs(p)].minn);
	}
	else{
		tr[p].minn=tr[rs(p)].minn;
		tr[p].minn_cnt=tr[rs(p)].minn_cnt;
		tr[p].se_minn=min(tr[ls(p)].minn,tr[rs(p)].se_minn);
	}
}
void butr(ll p,ll l,ll r){
	tr[p].minn_add_tag=0;
	if(l==r){
		tr[p].minn=LLONG_MIN;
		tr[p].se_minn=LLONG_MAX;
		tr[p].minn_cnt=1;
		tr[p].sum=0;
		return;
	}
	ll mid=(l+r)>>1;
	butr(ls(p),l,mid);
	butr(rs(p),mid+1,r);
	push_up(p);
}
void update_node(ll p,ll minn_add){
	tr[p].minn_add_tag+=minn_add;
	tr[p].sum+=tr[p].minn_cnt*minn_add;
	tr[p].minn+=minn_add;
}
void push_down(ll p){
	if(tr[p].minn==tr[ls(p)].minn+tr[p].minn_add_tag) update_node(ls(p),tr[p].minn_add_tag);
	if(tr[p].minn==tr[rs(p)].minn+tr[p].minn_add_tag) update_node(rs(p),tr[p].minn_add_tag);
	tr[p].minn_add_tag=0;
}
void update(ll ul,ll ur,ll p,ll l,ll r,ll k){
	if(tr[p].minn>=k) return;
	if(ul<=l&&ur>=r&&tr[p].se_minn>k){
		update_node(p,k-tr[p].minn);
		return; 
	}
	push_down(p);
	ll mid=(l+r)>>1;
	if(ul<=mid) update(ul,ur,ls(p),l,mid,k);
	if(ur>mid) update(ul,ur,rs(p),mid+1,r,k);
	push_up(p);
}
ll qry(ll x,ll p,ll l,ll r){
	if(x==l&&x==r) return tr[p].sum;
	push_down(p);
	ll mid=(l+r)>>1;
	if(x<=mid) return qry(x,ls(p),l,mid);
	else return qry(x,rs(p),mid+1,r);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>m;
	for(int k=1;k<=m;k++){
		ll L,R;
		cin>>L>>R;
		butr(1,1,n);
		for(int len=L;len<=R;len++){
			for(int l=1,r=len;r<=n;l++,r++){
				ll sum=pre[r]-pre[l-1];
				update(l,r,1,1,n,sum);
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++){
			ull tmp=qry(i,1,1,n);
			tmp*=i;
			ans^=tmp;
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
/*
4
2 4 -5 1
3
*/
