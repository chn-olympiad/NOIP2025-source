#include<bits/stdc++.h>
using namespace std;

#define rep(i,a,b) for(int i = (a);i <= (b);++i)
#define fi first
#define se second

using ll = long long;

const int N = 1e5 + 5;

int n; ll m;
pair<ll,ll> a[N];
ll val = 1e18;


int main(){
//	return system("fc candy.out candy8.ans")?0:1;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	rep(i,1,n){
		scanf("%lld%lld",&a[i].fi,&a[i].se);
		val = min(val,a[i].fi + a[i].se);
	}
	sort(a + 1,a + n + 1);
	ll ans = 0,ans1 = (m / val) * 2,cnt = 0; int p = 0;
	rep(i,1,n)
		if(a[i].fi * 2 <= val){
			if(a[i].fi <= m){
				++ans,m -= a[i].fi,a[i].fi = a[i].se;
				ans1 = max(ans1,ans + (m / val) * 2);
			}
		} //else if(a[i].fi * 2 == val) ++cnt,p = a[i].fi;
//	ans += (m / val) * 2,m %= val;
//	if(cnt && a[p].fi <= m) ans ++,m -= a[p].fi;
//	rep(i,1,n) if(a[i].fi * 2 >= val && a[i].fi <= m) ++ans,m -= a[i].fi;
	printf("%lld\n",ans1);
	return 0;
}
