#include <cstdio>
#include <algorithm>
#include <cstring>
using namespace std; 
typedef long long ll;

int n; ll m; 

struct QWQ {
	ll x , y , z;
	inline bool operator < (QWQ b){
		if(x == b.x) return z < b.z;
		return x < b.x;
	}
}a[100005];

int main(void){
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	scanf("%d%lld" , &n , &m);
	ll mi = 2e10 + 1; //
	for(int i = 1;i <= n;i++){
		scanf("%lld%lld" , &a[i].x , &a[i].y);
		a[i].z = a[i].x + a[i].y;
		mi = min(mi , a[i].z);
	}
	sort(a + 1 , a + 1 + n);
	ll ans = m / mi * 2 , nw = 0;
	for(int i = 1;i <= n;i++){
		nw += a[i].x;
		if(nw > m) break;
		ans = max(ans , (m - nw) / mi * 2 + i);
	}
	printf("%lld\n" , ans);
}
