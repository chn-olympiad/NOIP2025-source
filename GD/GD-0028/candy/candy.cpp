#include<bits/stdc++.h>
#define sf scanf 
#define pf printf 
#define rep(x,y,z) for(int x=y;x<=z;x++) 
#define per(x,y,z) for(int x=y;x>=z;x--) 
using namespace std;
typedef long long ll;
namespace wing_heart {
	constexpr int N=1e5+7,inf=2e9+7;
	int n;
	ll m;
	struct pii {
		int x,y;
	}a[N];
	int s[N];
	int b[N];
	int rt;
	ll ans;
	void main() {
		sf("%d%lld",&n,&m);
		rep(i,1,n) sf("%d%d",&a[i].x,&a[i].y), s[i] = a[i].x+a[i].y;
		s[0] = inf;
		rep(i,1,n) if(s[i]<s[rt]) rt = i;
		rep(i,1,n) {
			b[i] = a[i].x;
		}
		sort(b+1,b+n+1);
		int it=1;
		while(it<n) {
			int B = b[it]+b[it+1];
			if(B>=s[rt]) break;
			if(m<B) break;
			m-=B; ans+=2;
			it+=2;
		}
		ll k = m/s[rt];
		m-=k*s[rt];
		ans+=k<<1;
		if(it<=n && m>=b[it]) ++ans;
		else if(it>1 && b[it]+m>=s[rt]) ++ans;
		// while(it<=n) {
		// 	if(m<b[it]) break; 
		// 	m-=b[it]; ans++;
		// 	++it;
		// }
		pf("%lld\n",ans);
	}
}
int main() {
	#ifdef LOCAL 
	// freopen("in.txt","r",stdin);
	freopen("my.out","w",stdout);
	#else 
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	#endif 
	wing_heart :: main();
}