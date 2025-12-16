#include <bits/stdc++.h>
#define pb push_back
#define fi first
#define se second
using namespace std; bool MEM;
using ll=long long; using ld=long double;
using pii=pair<int,int>; using pll=pair<ll,ll>;
const int I=1e9;
const ll J=1e18,N=1e5+7;
ll n,m,mn=J,sum[N],ans; pll b[N];
void mian() {
	scanf("%lld%lld",&n,&m),mn=J;
	for (ll i=1;i<=n;i++) scanf("%lld%lld",&b[i].fi,&b[i].se),mn=min(mn,b[i].fi+b[i].se);
	sort(b+1,b+n+1);
	for (ll i=1;i<=n;i++) sum[i]=sum[i-1]+b[i].fi;
	for (ll k=0;k<=n;k++) {
		ll w=sum[k];
		if (w<=m) ans=max(ans,k+(m-w)/mn*2);
	}
	cout<<ans;
}
bool ORY; int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	while (1)
//	int t; for (scanf("%d",&t);t--;)
	mian();
	cerr<<"\n"<<abs(&MEM-&ORY)/1048576<<"MB";
	return 0;
}
/*
发挥出自己的真实水平。 
买奇数颗和偶数颗的价格不同。

考虑枚举多买了几个奇数颗。然后相当于两个独立问题
x_i+y_i 取最大的买，剩下的取 x_i 最大的若干个买
简单。 
*/
