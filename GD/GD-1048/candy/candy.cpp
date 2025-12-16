#include <bits/stdc++.h>
using namespace std;
#define N 100050
long long n, m, i, j, k, s, t, c, ans;
struct S{
	long long x, y, id;
	bool operator < (const S &A) const{
		return x < A.x;
	}
} d[N];
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for(s=1e18, k=i=1; i<=n; i++){
		scanf("%lld%lld", &d[i].x, &d[i].y);
		if(d[i].x+d[i].y < s) k = i, s = d[i].x+d[i].y, t = d[i].x;
		d[i].id = i;
	}
	std::sort(d+1, d+n+1);
	for(ans=m/s*2+(m%s>=t), i=1; i<=n; i++){
		if(d[i].id == k) continue;
		m -= d[i].x, c++;
		if(m >= 0) ans = max(ans, c+m/s*2+(m%s>=t));
	}
	printf("%lld\n", ans);
	return 0;
}
