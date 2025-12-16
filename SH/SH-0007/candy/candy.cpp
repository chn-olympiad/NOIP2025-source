#include <bits/stdc++.h>
using namespace std;

using ui = unsigned;
using ll = long long;
using ull = unsigned long long;
using ld = long double;
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,l,r) for(int i=(l);i>=(r);--i)
#define repn(i,n) for(int i=0;i<(n);++i)
#define fir first
#define sec second

constexpr int N = 1e5+5;

int n;
ll m;
pair<ll,ll> a[N];

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n>>m;
	rep(i,1,n)cin>>a[i].fir>>a[i].sec;
	sort(a+1,a+n+1);
	ll mn=1e18;
	rep(i,1,n)mn=min(mn,a[i].fir+a[i].sec);
	ll ans=(m/mn)*2,sum=0;
	rep(i,1,n){
		sum+=a[i].fir;
		if(sum<=m)ans=max(ans,((m-sum)/mn)*2+i);
	}
	cout<<ans<<'\n';
}
