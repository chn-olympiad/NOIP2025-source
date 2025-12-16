#include<bits/stdc++.h>
using namespace std;
#define FOR(i,a,b) for(int i=a;i<=(b);i++)
#define ROF(i,a,b) for(int i=b;i>=(a);i--)
#define ll long long
#define ull unsigned long long
#define lb long double
const int N=1e6+10;
const ll mod=1e9+10;
const ll inf=1e18+10;
using Vl=vector<ll>;
using PI=array<ll,2>;
using PII=array<ll,3>;
ll n,a[N],q;
ll t[N],tag[N];
#define ls id<<1
#define rs id<<1|1
#define pushup t[id]=max(t[ls],t[rs])
inline void init(int id,int l,int r){
	t[id]=tag[id]=-inf;
	if(l==r) return ;
	int mid=l+r>>1;init(ls,l,mid),init(rs,mid+1,r);
	return ;
}
inline void pushdown(int id){
	if(tag[id]==-inf) return ;
	t[ls]=max(t[ls],tag[id]),t[rs]=max(t[rs],tag[id]);
	tag[ls]=max(tag[id],tag[ls]),tag[rs]=max(tag[rs],tag[id]);
	tag[id]=-inf;return ;
}
inline void A(int id,int l,int r,int L,int R,ll v){
	if(L<=l&&r<=R) return t[id]=max(t[id],v),tag[id]=max(tag[id],v),void();
	pushdown(id);int mid=l+r>>1;
	if(L<=mid) A(ls,l,mid,L,R,v);
	if(mid<R) A(rs,mid+1,r,L,R,v);
	pushup;return ;
}
inline ll Q(int id,int l,int r,int x){
	if(l==r) return t[id];
	pushdown(id);int mid=l+r>>1;
	if(x<=mid) return Q(ls,l,mid,x);
	else return Q(rs,mid+1,r,x);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin>>n;
	FOR(i,1,n) cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	while(q--){
		ll L,R;ull ans=0;cin>>L>>R;
		init(1,1,n);
		FOR(len,L,R) FOR(i,1,n-len+1) A(1,1,n,i,i+len-1,a[i+len-1]-a[i-1]);
		FOR(i,1,n){
			ull x=i*Q(1,1,n,i);
			ans^=x;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

