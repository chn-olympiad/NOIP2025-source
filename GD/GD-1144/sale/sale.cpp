#include <bits/stdc++.h>
namespace LIXUEAN{
	using std::cin ;
	using std::cout ;
	using std::endl ;
	using std::min ;
	typedef long long ll ;
	#define For(i,s,t)  for(ll i = s;i <= t;++ i)
	#define RFor(i,s,t) for(ll i = s;i >= t;-- i)
	const ll N = 5e3 + 5,NSUM = 5e4 + 5,M = 2 * N - 1,mod = 998244353 ;
	ll quickPow(ll a,ll b){
		ll res = 1 ;
		while(b){
			if(b & 1)res = res * a % mod ;
			a = a * a % mod,b >>= 1 ;
		} return res ;
	}
	struct jgt{ ll val,id ; } a[N] ;
	struct Same{ ll val,cnt ; } b[N] ;
	bool cmp(jgt a ,jgt b)
		{ return a.val == b.val ? a.id < b.id : a.val > b.val ; }
	ll c,t,n,m ;
	int Main(){
		std::ios::sync_with_stdio(0),cin.tie(0),cout.tie(0) ;
		freopen("sale.in","r",stdin) ;
		freopen("sale.out","w",stdout) ;
		cin >> c >> t ;
		while(t --){
			cin >> n >> m ;
			For(i,1,n)cin >> a[i].val,a[i].id = i ;
			std::sort(a + 1,a + n + 1,cmp) ;
			
		}
		return 0 ;
	}
} ;
int main(){
	LIXUEAN::Main() ;
	return 0 ;
}
