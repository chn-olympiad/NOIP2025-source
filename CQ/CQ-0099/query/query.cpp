#include<bits/stdc++.h>
#define ll long long
#define double long double
#define int ll
#define rep(i,l,r) for(int i=(l),i##end=(r);i<=i##end;++i)
#define per(i,r,l) for(int i=(r),i##end=(l);i>=i##end;--i)
#define fi first
#define se second
#define pii pair<int,int>
#define pb push_back
using namespace std;
const int maxn=1e6+10,maxm=1e6+10,mod=998244353,inf=INT_MAX;
inline int ksm(int x,int k,int mod=mod){
	int ans=1;
	for(;k;k>>=1,x=x*x%mod) if(k&1) ans=ans*x%mod;
	return ans;
}

int n,q,a[maxn],sg[maxn];
unsigned ll ans;

void build(int id,int l,int r){
	sg[id]=-inf;
	if(l==r) return;
	int mid=l+r>>1;
	build(id<<1,l,mid),build(id<<1|1,mid+1,r);
}
void change(int id,int l,int r,int lq,int rq,int x){
	if(lq<=l&&r<=rq){
		sg[id]=max(sg[id],x);
		return;
	}
	int mid=l+r>>1;
	if(lq<=mid) change(id<<1,l,mid,lq,rq,x);
	if(mid<rq) change(id<<1|1,mid+1,r,lq,rq,x);
}
void getans(int id,int l,int r,int x){
	x=max(x,sg[id]);
	if(l==r){
		ans^=l*x;
		return;
	}
	int mid=l+r>>1;
	getans(id<<1,l,mid,x),getans(id<<1|1,mid+1,r,x);
}

signed main(){
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	rep(i,1,n) cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	rep(o,1,q){
		int L,R;
		cin>>L>>R;
		build(1,1,n);
		rep(i,1,n-L+1) rep(j,i+L-1,min(n,i+R-1)) change(1,1,n,i,j,a[j]-a[i-1]);
		ans=0,getans(1,1,n,-inf),cout<<ans<<'\n';
	}
	return 0;
}
