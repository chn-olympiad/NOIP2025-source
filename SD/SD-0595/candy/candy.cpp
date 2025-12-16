#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,ans,dp[10005][1005];
ll a[1005][2],mx = 10005;
priority_queue<pair<ll,ll> > q;
void dfs(ll c,ll val,ll num){
	if(c > m){
		ans = max(num,ans);
		return;
	}
	if(c == m){
		ans = max(num,ans);
		return;
	}
	ll x = 1;
	ll v = q.top().first;
	ll w = q.top().second - 1;
	x = x << w;
	q.pop();
	q.push({a[w + 1][x & val],w + 1});
	val ^= x;
	dfs(c + v,val,num + 1);
	return;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%ld%ld",&n,&m); 
	for(ll i = 1;i <= n;i++){
		scanf("%ld%ld",&a[i][0],&a[i][1]);
		mx = min(mx,a[i][0]);
		if(n <= 10 && n > 1) q.push({a[i][0],i});
	}
	if(n == 1){
		ll val = 1;
		while(m > 0){
			val = val ^ 1;
			m -= a[1][val];
			ans++;
		}
		if(m < 0) ans--;
		printf("%ld",ans);
		return 0;
	}
	if(n <= 10){
		dfs(0,0,0);
		printf("%ld",ans);
		return 0;
	}
	ans = m / mx;
	printf("%ld",ans);
	return 0;
}
