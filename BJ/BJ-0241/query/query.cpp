#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define _rep(i,a,b) for(int i=(a);i>=(b);i--)
#define pi pair<int,int>
#define arr(a) array<int,(a)>
using namespace std;
const int mod=998244353;
inline void ckmin(ll& x,ll y){x=min(x,y);}
inline void ckmax(ll& x,ll y){x=max(x,y);}
inline void add(ll& x,ll y){x=(x%mod+y%mod+mod)%mod;}
inline void mul(ll& x,ll y){x=(x%mod)*(y%mod)%mod;}
const int N=50005;
int _,n,m,x,sz[N],q,l[N],r[N];
ll a[N],s[N];
vector<vector<ll> > mx;
void solve(){
	scanf("%d",&n);
	rep(i,1,n) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
	scanf("%d",&q);
	int ml=2e9,mr=0;
	rep(i,1,q) scanf("%d%d",&l[i],&r[i]),ml=min(ml,l[i]),mr=max(mr,r[i]);
	mx.resize(mr-ml+2);
	rep(o,0,mr-ml+1) mx[o].resize(n+1,-1e18);
	rep(len,ml,mr) rep(st,1,n-len+1){
		int ed=st+len-1;
		rep(o,st,ed) ckmax(mx[len-ml][o],s[ed]-s[st-1]);
	}
	rep(i,1,q){
		ull ans=0;
		rep(j,1,n){
			ll cur=-1e18;
			rep(o,l[i]-ml,r[i]-ml) ckmax(cur,mx[o][j]);
			ans^=((ull)j*(ull)cur);
		}
		printf("%llu\n",ans);
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	solve();
	return 0;
}
