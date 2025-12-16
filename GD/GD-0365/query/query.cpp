#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const ll N=5e4+3,M=1100;
struct query{
	ll l,r;
}e[M];
ll a[N],s[N],st[6][33][N],lg[40];
ll n,m,k,q,mx=-1e9,ans,tmp,cnt,sum,tot,opt,l,r,mid,x,y,z,w;
struct segtree{
	ll tr[N*4];
//	void pushup(ll x){
//		tr[x]=min(tr[2*x].mx,tr[2*x+1].mx);
//	}
	void pushdown(ll x){
		tr[2*x]=max(tr[x],tr[2*x]);
		tr[2*x+1]=max(tr[x],tr[2*x+1]);
		tr[x]=-1e10;
	}
	void bt(ll x,ll l,ll r){
		tr[x]=(ll)-1e10;//{(ll)-1e10,(ll)-1e10};
		if(l==r)return;
		ll mid=(l+r)>>1;
		bt(2*x,l,mid),bt(2*x+1,mid+1,r);
	}
	void upt(ll x,ll l,ll r,ll ql,ll qr,ll k){
//		cout<<x<<" "<<l<<" "<<r<<" "<<k<<"\n";
		if(ql<=l&&qr>=r)return tr[x]=max(tr[x],k),void();
		pushdown(x);
		ll mid=(l+r)>>1;
		if(ql<=mid)upt(2*x,l,mid,ql,qr,k);
		if(qr>mid)upt(2*x+1,mid+1,r,ql,qr,k);
	}
	ll qry(ll x,ll l,ll r,ll p){
//		cout<<x<<" "<<l<<" "<<r<<" "<<tr[x]<<"\n";
		if(l==r)return tr[x];
		pushdown(x);
		ll mid=(l+r)>>1;
		if(p<=mid)return qry(2*x,l,mid,p);
		else return qry(2*x+1,mid+1,r,p);
	}
};
ll check(){
//	if(n<=3000&&m<=50)return 1;
	bool fl=1;
	for(ll i=1;i<=m&&fl;i++)if(e[i].l!=e[i].r)fl=0;
	if(fl)return 2;
	fl=1;
	for(ll i=1;i<=m&&fl;i++)if(e[i].r>32)fl=0;
	if(fl)return 3;
	return 1;
}
ll gt(ll x,ll l,ll r){
	ll len=lg[r-l+1];
	return max(st[len][l][x],st[len][r-(1<<len)+1][x]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0),cout.tie(0),ios::sync_with_stdio(0);
	cin>>n;
	for(ll i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
//	segtree tr1;tr1.bt(1,1,10);
//	cin>>q;
//	while(q--){
//		cin>>opt>>x;
//		if(opt==2)cout<<tr1.qry(1,1,10,x)<<"\n";
//		else cin>>l>>r,tr1.upt(1,1,10,l,r,x);
////		for(ll i=1;i<=10;i++)cout<<tr1.qry(1,1,10,i)<<" ";cout<<"\n";
//	}
	cin>>m;
	for(ll i=1;i<=m;i++)cin>>e[i].l>>e[i].r;
	ll tmp=check();
	if(tmp==1||tmp==2){
		segtree tr1;
		for(ll i=1;i<=m;i++){
			l=e[i].l,r=e[i].r,tr1.bt(1,1,n);ull ans=0;
			for(ll len=l;len<=r;len++){
				for(ll j=1;j<=n-len+1;j++)tr1.upt(1,1,n,j,j+len-1,s[j+len-1]-s[j-1]);
			}
			for(ll j=1;j<=n;j++){
				ull w=tr1.qry(1,1,n,j);w*=j,ans^=w;
			}
			cout<<ans<<"\n";
		}
	}
	else{
		segtree tr1;
		for(ll len=1;len<=32;len++){
			tr1.bt(1,1,n),lg[len]=log2(len);
			for(ll j=1;j<=n-len+1;j++)tr1.upt(1,1,n,j,j+len-1,s[j+len-1]-s[j-1]);
			for(ll j=1;j<=n;j++)st[0][len][j]=tr1.qry(1,1,n,j);
		}
		for(ll i=1;i<=n;i++){
			for(ll k=1;k<=5;k++)for(ll j=1;j<=32-(1<<k)+1;j++)st[k][j][i]=max(st[k-1][j][i],st[k-1][j+(1<<(k-1))][i]);
		}
		for(ll i=1;i<=m;i++){
			l=e[i].l,r=e[i].r;ull ans=0;
			for(ll j=1;j<=n;j++){
				ull w=gt(j,l,r);w*=j,ans^=w;
			}
			cout<<ans<<"\n";
		}
	}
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
