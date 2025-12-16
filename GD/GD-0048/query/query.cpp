bool Mst;
#include<bits/stdc++.h>
using namespace std;
using ui=unsigned int;
using ll=long long;
using ull=unsigned long long;
using i128=__int128;
using u128=__uint128_t;
using pii=pair<int,int>;
#define fi first
#define se second
constexpr int N=5e4+5,mod=998244353;
constexpr ll INF=1e18;
inline ll add(ll x,ll y){return (x+=y)>=mod&&(x-=mod);}
inline ll Add(ll &x,ll y){return x=add(x,y);}
inline ll sub(ll x,ll y){return (x-=y)<0&&(x+=mod);}
inline ll Sub(ll &x,ll y){return x=sub(x,y);}
inline ll qpow(ll a,ll b){
	ll res=1;
	for(;b;b>>=1,a=a*a%mod)
		if(b&1)res=res*a%mod;
	return res;
}
int n,q,a[N];ll s[N];
inline void ckmax(ll &x,ll y){x<y&&(x=y);}
ll pre[N],suf[N],val[N];
inline void work(int w){
	for(int i=1;i<=n;i++)pre[i]=suf[i]=-INF;
	for(int i=w;i<=n;i++){
		ckmax(pre[i-w+1],s[i]-s[i-w]);
		ckmax(suf[i],s[i]-s[i-w]);
	}
	int L=0,R=0;
	while(R<n){
		L=R+1,R=min(L+w-1,n);
		for(int i=L+1;i<=R;i++)ckmax(pre[i],pre[i-1]);
		for(int i=R-1;i>=L;i--)ckmax(suf[i],suf[i+1]);
		for(int i=L;i<=R;i++)val[i]=max(pre[i],suf[i]);
	}
}
ll ans[N];
bool Med;
int main(){
	cerr<<abs(&Mst-&Med)/1048576.0<<endl;
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--){
		int l,r;cin>>l>>r;
		for(int i=1;i<=n;i++)ans[i]=-INF;
		for(int w=l;w<=r;w++){
			work(w);
			for(int i=1;i<=n;i++)ckmax(ans[i],val[i]);
		}
		ull res=0;
		for(int i=1;i<=n;i++)res^=(ull)i*(ull)ans[i];
		cout<<res<<'\n';
	}
	return 0;
}

