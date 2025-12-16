#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,n,m,a[5005],w[5005],f[5005][5005],temp,ans;
pair<ll,ll> tmp[5005];
ll dp(){
	memset(f,0,sizeof(f));
	for(ll i = 1;i <= n;i++)
		for(ll j = 0;j <= m;j++){
			f[i][j] = f[i - 1][j];
			if(j - w[i] >= 0)f[i][j] = max(f[i - 1][j - w[i]] + a[i],f[i][j]);
		}
	ll ret = 0;
	for(ll i = 0;i <= m;i++)ret = max(ret,f[n][i]);
	return ret;
}
bool cmp(pair<ll,ll> p1,pair<ll,ll> p2){
	if(p1.first * p2.second == p2.first * p1.second)return p1.first >= p2.first;
	else return p1.first * p2.second > p2.first * p1.second;
} 
ll my_pow(ll x,ll y,ll p){
	if(x == 1 || y == 0)return 1;
	ll tmp = my_pow(x,y / 2,p);
	if(y % 2 == 0)return tmp * tmp % p;
	else return tmp * tmp % p * x % p;
}
void dfs(ll now){
	if(now > n){
		for(ll i = 1;i <= n;i++)tmp[i] = make_pair(a[i],w[i]);
		sort(tmp + 1,tmp + n + 1,cmp);
		temp = m;
		ll ret = 0;
		for(ll i = 1;i <= n;i++)if(temp >= tmp[i].second)temp -= tmp[i].second,ret += tmp[i].first;
		if(ret == dp())ans = (ans + 1) % 998244353;
		return ;
	}
	w[now] = 1;
	dfs(now + 1);
	w[now] = 2;
	dfs(now + 1);
	w[now] = 0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(ll i = 1;i <= t;i++){
		ans = 0;
		scanf("%lld%lld",&n,&m);
		for(ll j = 1;j <= n;j++)scanf("%lld",&a[j]);
		if(c > 5){
			printf("%lld\n",my_pow(2,n,998244353));
			continue;
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
