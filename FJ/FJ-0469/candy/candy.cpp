#include <bits/stdc++.h>
#define ll long long
#define N 100005

int n;
ll m;
ll x[N],y[N];

void solve(){
	scanf("%d %lld",&n,&m);
	for(int i = 1;i <= n;i++){
		scanf("%lld %lld",&x[i],&y[i]);
	}
	ll mi = x[1] + y[1];
	for(int i = 2;i <= n;i++){
		mi = std::min(mi,x[i] + y[i]);
	}
	std::sort(x + 1,x + n + 1);
	ll ans = 0;
	ll s = 0;
	x[0] = 0;
	for(int i = 0;i <= n;i++){
		s += x[i];
		if(s > m){
			break;
		}
		ll tmp = i + ((m - s) / mi * 2);
		ans = std::max(ans,tmp);
	}
	printf("%lld\n",ans);
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int _ = 1;
//	std::cin >> _;
	while(_--){
		solve();
	}
	return 0;
}

