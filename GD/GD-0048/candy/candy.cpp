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
constexpr int N=5e5+5,mod=998244353;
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
int n;ll m;
struct node{
	int v,d;
	node(){v=d=0;}
	node(int _v,int _d){v=_v,d=_d;}
};
node p[N];
inline bool check(ll k){
	bool flag=k&1;
	i128 cur=(i128)k*p[1].v,res=cur+flag*p[1].d;
	for(int i=2;i<=n;i++){
		cur+=p[i].v+p[i].d-p[1].v;
		flag^=1,res=min(res,cur+flag*p[1].d);
	}
	return res<=m;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m,m<<=1;
	for(int i=1;i<=n;i++){
		int x,y;cin>>x>>y;
		p[i]=node(x+y,x-y);
	}
	sort(p+1,p+n+1,[&](const node &x,const node &y){return x.v<y.v;});
	sort(p+2,p+n+1,[&](const node &x,const node &y){return x.v+x.d<y.v+y.d;});
	ll l=0,r=m,mid;
	while(l<r){
		mid=(l+r+1)>>1;
		if(check(mid))l=mid;
		else r=mid-1;
	}
	cout<<l<<'\n';
	return 0;
}
