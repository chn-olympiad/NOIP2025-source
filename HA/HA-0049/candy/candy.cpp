#include<bits/stdc++.h>
using namespace std;
#define maxn 100050
#define ll long long
ll a[maxn],b[maxn],mn = 1e18,tmp[2];
ll calc(ll x){
	ll ans = (x/mn)*2;
	if(x- mn*ans/2 >= tmp[0])ans++;
	return ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m;
	scanf("%d%lld",&n,&m);
	for(int i = 1;i <= n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		if(a[i]+b[i] < mn){
			tmp[0] = a[i];
			tmp[1] = b[i];
		}
		mn = min(mn,a[i]+b[i]);
	}
	ll ans = calc(m),dang = 0;
	sort(a+1,a+1+n);
	int j = 1;
	for(int i = 1;i <= n;i++){
		dang += a[i];
		ll zong = i+calc(m-dang);
		ans = max(ans,zong);
	}
	cout<<ans<<"\n";
	return 0;
}
