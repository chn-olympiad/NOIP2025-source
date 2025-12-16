#include <cstdio>
#include <algorithm>
#define ll long long
#define N 100005
using namespace std;
const ll inf = 1e18+9;

int n, i, j;
ll m, x[N], y[N], a = inf, s, f;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for(i=1; i<=n; i++){
		scanf("%lld%lld", x+i, y+i);
		a = min(a, x[i]+y[i]);
	}
	sort(x+1, x+1+n);
	for(i=1; i<=n; i++){
		if(x[i] > m || x[i]*2 >= a)	break;
		s++, m -= x[i];
	}
	f = m/a;
	s += f*2, m -= a*f;
	for(; i<=n; i++){
		if(x[i] > m)	break;
		s++, m -= x[i];
	}
	printf("%lld", s);
	return 0;
}
