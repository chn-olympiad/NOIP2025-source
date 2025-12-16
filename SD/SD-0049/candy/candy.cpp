#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define il inline
#define mkp make_pair
#define fi first
#define se second
#define getbit(x,y) (((x)>>(y))&1)
#define lowbit(x) ((x)&(-x))
#define popcnt __builtin_popcount
#define N 100005
typedef unsigned uint;
typedef unsigned ll ull;
typedef double db;
typedef __int128 i128;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
const int inf=0x3f3f3f3f;
const ll INF=0x3f3f3f3f3f3f3f3fll;
il ll read() {
	ll x=0;int f=1;char c=getchar();
	while(!isdigit(c)) {if(c=='-')f=0;c=getchar();}
	while(isdigit(c)) {x=(x<<3)+(x<<1)+(c^48);c=getchar();}
	return f?x:-x;
}
ll n,m,minn=INF;
ll ans,cnt;
pll a[N];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;++i) {
		a[i].fi=read(),a[i].se=read();
		minn=min(minn,a[i].fi+a[i].se);
	}
	ans=(m/minn)*2,cnt=m/minn;m%=minn;
	ll res=ans;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;++i) {
		if(m>=a[i].fi) ++ans,m-=a[i].fi;
		else if(a[i].fi*2<=minn&&cnt!=0) --ans,--cnt,m+=minn-a[i].fi;
		res=max(res,ans);
	}
	printf("%lld\n",res);
	return 0;
}

