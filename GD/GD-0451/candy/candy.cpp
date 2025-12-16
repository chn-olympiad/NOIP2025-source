#include<bits/stdc++.h>
using namespace std ;
#define REP(i , a , b) for(int i = int(a) ; i <= int(b) ; ++i)
#define rep(i , a , b) for(int i = int(a) ; i >= int(b) ; --i)
using ll = long long ;
const int N = 1e5+10 ;
ll sum[N] , x[N] , y[N] ;
int main(){
	freopen("candy.in" , "r" , stdin) , freopen("candy.out" , "w" , stdout) ;
	ios::sync_with_stdio(false) , cin.tie(0) , cout.tie(0) ;
	int n , m ; cin >> n >> m ;
	ll minn = 2e17 ;
	REP(i , 1 , n) cin >> x[i] >> y[i] , minn = min(x[i]+y[i] , minn) ;
	sort(x+1 , x+1+n) ; 
	REP(i , 1 , n) x[i] += x[i-1] ;
	ll ans = m/minn*2 ;
	REP(i , 1 , n) if(m >= x[i]) ans = max(ans , 2ll*(m-x[i])/minn+i) ;
	cout << ans << "\n" ;
	return 0 ;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
