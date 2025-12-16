#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
const int N=50009,SN=1009,Q=2009;
struct Node{ll l,r,mx;};
struct SegTree{
	ll len;
	vector<Node> xds;
	void init(){
		xds.resize(4*len+1);
	}
	void build(ll l,ll r,ll u){
		xds[u].l=l,xds[u].r=r,xds[u].mx=0;
		if(l==r)return;
		ll mid=(l+r)/2;
		build(l,mid,u*2);
		build(mid+1,r,u*2+1);
	}
	void pushdown(ll u){
		xds[u*2].mx=max(xds[u*2].mx,xds[u].mx);
		xds[u*2+1].mx=max(xds[u*2+1].mx,xds[u].mx);
		xds[u].mx=0;
	}
	void change(ll l,ll r,ll y,ll u){
		if(l<=xds[u].l&&xds[u].r<=r){
			xds[u].mx=max(xds[u].mx,y);
			return;
		}
		pushdown(u);
		ll mid=(xds[u].l+xds[u].r)/2;
		if(l<=mid)change(l,r,y,u*2);
		if(r>mid)change(l,r,y,u*2+1);
	}
	ll getnum(ll x,ll u){
		if(xds[u].l==xds[u].r)return xds[u].mx;
		pushdown(u);
		ll mid=(xds[u].l+xds[u].r)/2;
		if(x<=mid)return getnum(x,u*2);
		else return getnum(x,u*2+1);
	}
};
struct STTable{
	ll len;
	vector<vector<ll> > st;
	vector<ll> lg;
	void init(){
		lg.resize(len+1);
		lg[1]=0;
		for(ll i=2;i<=len;i++)lg[i]=lg[i/2]+1;
		vector<vector<ll> > v(lg[len+1],vector<ll>(len+1,0LL));
		st=v;
	}
	void build(){
		for(ll i=1;i<=lg[len];i++){
			for(ll j=1;j<=len-(1<<i)+1;j++){
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i)]);
			}
		}
	}
	ll rmq(ll l,ll r){
		return max(st[lg[r-l+1]][l],st[lg[r-l+1]][r-(1<<lg[r-l+1])+1]);
	}
};
long long a[N],l[Q],r[Q],n,q;
bool A(){
	for(ll i=1;i<=q;i++){
		if(l[i]!=r[i])return 0;
	}
	return 1;
}
void solveA(){
	SegTree t;
	t.len=n;
	t.init();
	for(int i=1;i<=q;i++){
		t.build(1,n,1);
		ll sum=0;
		for(ll j=1;j<l[i];j++)sum+=a[j];
		for(ll j=l[i];j<=n;j++){
			sum+=a[j]-a[j-l[i]];
			t.change(j-l[i]+1,j,sum,1);
		}
		ll ans=0;
		for(ll j=1;j<=n;j++)ans^=(j*t.getnum(j,1));
		cout<<ans<<"\n";
	}
}
bool B(){
	for(ll i=1;i<=q;i++){
		if(r[i]>32)return 0;
	}
	return 1;
}
void solveB(){
	STTable tb[n+1];
	for(ll i=1;i<=n;i++){
		tb[i].len=32;
		tb[i].init();
	}
	for(ll i=1;i<=n;i++){
		for(ll j=i;j<=n&&j-i+1<=32;j++){
			ll sum=0;
			for(ll k=i;k<=j;k++)sum+=a[k];
			for(ll k=i;k<=j;k++)tb[k].st[0][j-i+1]=max(tb[k].st[0][j-i+1],sum);
		}
	}
	for(ll i=1;i<=n;i++)tb[i].build();
	for(ll i=1;i<=q;i++){
		ll ans=0;
		for(ll j=1;j<=n;j++){
			ll lans=tb[j].rmq(l[i],r[i]);
			ans^=(i*lans);
		}
		cout<<ans<<"\n";
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(ll i=1;i<=n;i++)cin>>a[i];
	cin>>q;
	for(ll i=1;i<=q;i++)cin>>l[i]>>r[i];
	if(A())solveA();
	else if(B())solveB();
	else cout<<"wo bu hui";
	return 0;
}
