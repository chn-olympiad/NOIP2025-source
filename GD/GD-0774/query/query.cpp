#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define V vector
#define FOR(i,a,b) for(int i=(int)(a);i<=(int)(b);i++)
#define pb push_back
const int N=5e4+10;
const ll INF=1e18;
ll a[N<<2];ll tag[N<<2];
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
#define mid ((l+r)>>1)
void push_up(int x){
	a[x]=max(a[ls(x)],a[rs(x)]);
}
void build(int x,int l,int r){
	a[x]=-INF,tag[x]=-INF;
	if(l==r)return;
	build(ls(x),l,mid);
	build(rs(x),mid+1,r);
}
void addtag(int x,ll w){
	tag[x]=max(tag[x],w);
	a[x]=max(a[x],w);
}
void push_down(int x){
	if(tag[x]!=-INF){
		addtag(ls(x),tag[x]);
		addtag(rs(x),tag[x]);
		tag[x]=-INF;
	}
}
void update(int x,int l,int r,int L,int R,ll w){
	if(l>R||r<L) return;
//	if(a[x]>=w)return;
	if(l>=L&&r<=R){
		addtag(x,w);
		return; 
	}
	push_down(x);
	update(ls(x),l,mid,L,R,w);
	update(rs(x),mid+1,r,L,R,w);
	push_up(x);
}
ll query(int x,int l,int r,int pos){
	if(l==r) return a[x];
	push_down(x);
	if(pos<=mid) return query(ls(x),l,mid,pos);
	else return query(rs(x),mid+1,r,pos);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n;cin>>n;
	V<ll>sum(n+1),a(n+1);
	FOR(i,1,n){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int q;cin>>q;
	while(q--){
		int L,R;cin>>L>>R;
		build(1,1,n);
		FOR(len,L,R){
			FOR(st,1,n-len+1){
				int ed=st+len-1;
				update(1,1,n,st,ed,sum[ed]-sum[st-1]);
			}
		}
		ull ans=0ull;
		FOR(i,1,n){
			ull lls=1ull*i*query(1,1,n,i);
			ans^=lls;
		}
		cout<<ans<<"\n";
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
