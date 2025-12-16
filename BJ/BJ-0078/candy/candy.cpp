#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN = 1e5+5;

int n; ll m, tmp, res, ans;

struct C{
	ll x, y;
} c[MAXN];

bool cmp1(C a, C b){
	return a.x < b.x;
}

bool cmp2(C a, C b){
	if (a.x+a.y == b.x+b.y) return a.x < b.x;
	return a.x+a.y < b.x+b.y;
}

int main(){
	freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (int i=1; i<=n; i++) scanf("%lld%lld", &c[i].x, &c[i].y);
	sort(c+1, c+n+1, cmp1); 
	tmp = m; res = 0;
	for (int i=1; i<=n; i++){
		if (tmp < c[i].x) continue;
		tmp -= c[i].x; res++;
	}
	ans = max(ans, res);
	sort(c+1, c+n+1, cmp2);
	tmp = m;
	ll rem = tmp/(c[1].x+c[1].y); tmp -= rem*(c[1].x+c[1].y);
	ans = max(ans, 2ll*rem+(tmp >= c[1].x));
	tmp = m; res = 0;
	sort(c+2, c+n+1, cmp1);
	for (int i=2; i<=n; i++){
		tmp -= c[i].x; res++;
		ll rem = tmp/(c[1].x+c[1].y); tmp -= rem*(c[1].x+c[1].y); 
		ans = max(ans, res+2ll*rem+(tmp >= c[1].x));
		tmp += rem*(c[1].x+c[1].y);
	}
	printf("%lld\n", ans);
	return 0;
}