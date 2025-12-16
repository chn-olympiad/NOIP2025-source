#include <bits/stdc++.h>
#define ll long long
#define pii pair<int, int>
#define fi first
#define se second
using namespace std;
const int N = 1e5+5;
int n;
ll m, ans;
pii a[N];
//首先优先买(x[i]+y[i])小的糖
//剩下的按x[i]从小到大买
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	int mn = 2e9+1;
	for(int i=1; i<=n; ++i){
		scanf("%d%d", &a[i].fi, &a[i].se);
		mn = min(mn,a[i].fi+a[i].se);
	}
	sort(a+1, a+1+n);
	ll sum = 0;
	ans = m/mn*2;//全买(x[i]+y[i])最小的糖 
	for(int i=1; i<=n&&m>=a[i].fi; ++i){
		sum += a[i].fi;
		if(sum > m) break;
		ans = max(ans,i+(m-sum)/mn*2);
	}
	printf("%lld\n", ans);
	return 0;
}
