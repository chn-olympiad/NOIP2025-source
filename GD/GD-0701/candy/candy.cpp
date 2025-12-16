#include <iostream>
#include <algorithm>

using namespace std;
using lint = long long;
const int maxn = 1e5 + 9;
const lint inf = 0x7f7f7f7f7f7f7f7f;

char buf[1<<20], *p1=buf, *p2=buf;
#define getc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin))==p1?EOF:*p1++)
#define isd(x) ('0' <= (x) && (x) <= '9')
lint read(){
	 lint res = 0, c = 0;
	 while (!isd(c)){
	 	c = getc();
	 } while (isd(c)){
	 	res = res * 10 + (c^48),
	 	c = getc();
	 } return res;
}

int n;
lint m; 

struct cand{
	lint x;
	lint y;
} c[maxn];

void solve(){
	int i, j, k;
	
	lint minxy = 0;
	c[0].x = inf;
	
	for (i = 1; i <= n; ++i){
		if (c[i].x + c[i].y < c[minxy].x + c[minxy].y){
			minxy = i;
		}
	}
	
	lint base = c[minxy].x + c[minxy].y;
	
//	swap(c[minxy], c[n]);
	
	sort(c+1, c+n+1, [](cand a, cand b){
		return a.x < b.x;
	});
	
	lint ans = 0;
	
//	cerr << base << '\n';
	
//	for (k = 1; k <= n; ++k){
//		cerr << c[k].x << ' '<< c[k].y << '\n';
//	}
	
//	while (i < j){
//		while (i < j && c[j].x + c[i].x > base) --j;
//		if (i >= j) break;
//		ans += 2, m -= c[j].x + c[i].x;
//		++i, --j;
//	}
	
	lint sum = 0;
	ans = m/base*2;
	for (i = 1; i <= n; ++i){
		sum += c[i].x;
//		cerr << i + (m-sum)/base*2 << '\n';
		ans = max(ans, i + (m-sum)/base*2);
	}
	
//	ans += (m/base) * 2 + (m%base >= c[n].x);
//	ans += (m/base) * 2;
	
	printf("%lld\n", ans);
}

/*
	最多对一种买>=2次 
	
	这是x+y最小的
	
	否则可以调整不劣
	
	然后就变成了剩下哪些买1次的问题 
	
	cnt + (m - sum)/base*2最大
	
//	cnt + m/base*2 - sum/base*2最大
	
	 
	
*/

int main(){
	int i, j;

#ifdef KOISHI
//	freopen("candy4.in", "r", stdin);
#else
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
#endif
	
	n = read(), m = read();
	for (i = 1; i <= n; ++i){
		c[i].x = read(), c[i].y = read();
	}
	
	solve();
	
	return 0;
}
