#include<bits/stdc++.h>
using namespace std ;
#define REP(i , a , b) for(int i = int(a) ; i <= int(b) ; ++i)
#define rep(i , a , b) for(int i = int(a) ; i >= int(b) ; --i)
const int N = 5e3+10 ; using ll = long long ;
struct num{
	int val , w , id ;
	bool operator<(const num b) const{
		if(1ll*val*b.w != 1ll*b.val*w) return 1ll*val*b.w > 1ll*b.val*w ;
		return val > b.val ;
	}
}a[N];
void solve(){
	int n , m ; cin >> n >> m ; ll ans = 0 ;
	REP(i , 1 , n) cin >> a[i].val , a[i].id = i ;
	REP(i , 0 , (1 << n)-1){
		vector<ll> v[3] ; 
		REP(j , 0 , n-1){
			if((i >> j) & 1) a[j+1].w = 2 ;
			else a[j+1].w = 1 ;
			v[a[j+1].w].emplace_back(a[j+1].val) ;
		}
		sort(a+1 , a+1+n) ;
		sort(begin(v[1]) , end(v[1]) , greater<ll>()) , sort(begin(v[2]) , end(v[2]) , greater<ll>()) ;
		ll sum = 0 ; int co = m ;
		REP(j , 1 , n){
			if(a[j].w <= co) sum += a[j].val , co -= a[j].w ; //cout << "------------ " << a[j].val << " "  << "\n" ;
		}
		
		int l1 = v[1].size() , l2 = v[2].size() ;
		REP(j , 1 , l1-1) v[1][j] += v[1][j-1] ;
		REP(j , 1 , l2-1) v[2][j] += v[2][j-1] ;
		ll maxn = (l1 == 0 ? 0 : v[1][min(m , l1)-1]) ;
		REP(j , 0 , l2-1){
			if(m < (j+1)*2) break ;
			maxn = max(maxn , v[2][j]+(l1 == 0 || m <= (j+1)*2 ? 0 : v[1][min(m-(j+1)*2 , l1)-1])) ;
//			cout << j+1 << " " << v[2][j]+(l1 == 0 || m <= (j+1)*2 ? 0 : v[1][min(m-(j+1)*2 , l1)-1]) << "\n" ;
		}
		if(maxn == sum) ans++ ;
//		cout << i << " " << sum << " " << maxn << "\n" ;
		sort(a+1 , a+1+n , [&](num &x , num &y){return x.id < y.id ;}) ;
	}
	cout << ans << "\n" ;
}
int main(){
	freopen("sale.in" , "r" , stdin) , freopen("sale.out" , "w" , stdout) ; 
	ios::sync_with_stdio(false) , cin.tie(0) , cout.tie(0) ;
	int c , t ; cin >> c >> t ;
	while(t--) solve() ;
	return 0 ;
}

