#include <iostream>
#include <algorithm>
#include <queue>
using namespace std;

const int N = 1e5+5;
typedef long long ll;

int n; 
ll m;
struct qwq {
	ll x,y;
}d[N];

namespace A {
	bool check () {
		for (int i = 1;i <= n;i++) 
			if (d[i].x != d[i].y) 
				return 0;
		return 1;
	}
	bool cmp (qwq a,qwq b) {return a.x < b.x;}
	ll f[N];
	void solve () {
		sort(d+1,d+n+1,cmp);
		printf("%lld\n",m/d[1].x);
	}
}
namespace bf {
	ll f[N],g[N];
	ll ans = 0;
	ll w (int i,int c) {
		return 1ll*(c/2)*(d[i].x+d[i].y)+((c&1)?d[i].x:0ll);
	}
	void solve () {
		for (int i = 1;i <= n;i++) {
			for (int j = 0;j <= m;j++) {
				g[j] = f[j];
				f[j] = 0;
			} 			
			for (int k = 0;w(i,k) <= m;k++) {
				//printf("%d %d %lld\n",i,k,w(i,k));
				for (int j = w(i,k);j <= m;j++) 
					f[j] = max(f[j],g[j-w(i,k)]+k);
			}
				
		}
		printf("%lld\n",f[m]);
	}
}

namespace C {
	bool cmp (qwq a,qwq b) {
		return a.x < b.x;
	}
	ll s[N],ans = 0;
	const ll inf = 1e12+7;
	void solve () {
		sort(d+1,d+n+1,cmp);
		ll mn = inf;
		for (int i = 1;i <= n;i++)
			mn = min(mn,d[i].x+d[i].y);
		ll sum = 0;
		ans = (m/mn)*2;
		for (int i = 1;i <= n;i++) {
			sum += d[i].x;
			if (m < sum) break;
			ans = max(ans,((m-sum)/mn)*2+i); 
		}	
		printf("%lld\n",ans);
	}
}
int main () {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy7.in","r",stdin);
//	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for (int i = 1;i <= n;i++) 
		scanf("%lld%lld",&d[i].x,&d[i].y);
//	if (A::check()) {
//		A::solve();
//		return 0;
//	}
//	if (n <= 100 && m <= 100) {
//		bf::solve();
//		return 0;
//	}
	C::solve();
	return 0;
}
