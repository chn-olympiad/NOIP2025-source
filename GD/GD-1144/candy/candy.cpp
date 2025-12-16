#include <bits/stdc++.h>
namespace LIXUEAN{
	using std::cin ;
	using std::cout ;
	using std::endl ;
	using std::min ;
	using std::max ;
	typedef long long ll ;
	#define For(i,s,t)  for(ll i = s;i <= t;++ i)
	#define RFor(i,s,t) for(ll i = s;i >= t;-- i)
	const ll N = 1e5 + 5,M = 1e18 + 5 ;
	ll n,m,x[N],y[N],msum,ans ;
	int Main(){
		std::ios::sync_with_stdio(0),cin.tie(0),cout.tie(0) ;
		freopen("candy.in","r",stdin),freopen("candy.out","w",stdout) ;
		cin >> n >> m ;
		For(i,1,n)cin >> x[i] >> y[i] ;
		msum = x[1] + y[1] ;
		For(i,1,n)
			msum = min(msum,x[i] + y[i]) ;
		std::sort(x + 1,x + n + 1),x[0] = 0 ;
		For(i,0,n){
			if(m < x[i])break ;
			m -= x[i] ;
			ans = max(ans,i + m / msum * 2) ;
		}
		cout << ans ;
		return 0 ;
	}
} ;
int main(){
	LIXUEAN::Main() ;
	return 0 ;
}
