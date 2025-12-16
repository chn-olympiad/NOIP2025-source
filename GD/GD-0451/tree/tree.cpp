#include<bits/stdc++.h>
using namespace std ;
#define REP(i , a , b) for(int i = int(a) ; i <= int(b) ; ++i)
#define rep(i , a , b) for(int i = int(a) ; i >= int(b) ; --i)
const int N = 8e3+10 ;
vector<int> g[N] ; int ans = 0 , a[N] ; set<int> re ;
void dfs1(int u){
	re.insert(a[u]) ;
	for(int &v : g[u]) dfs1(v) ;
}
void work(int n){
	int sum = 0 ;
	REP(i , 1 , n){
		re.clear() ;
		dfs1(i) ; 
		REP(j , 0 , n){
			if(re.count(j)) continue ;
			sum += j ; break ;
		}
	} 
	ans = max(ans , sum) ;
}
void val(int u , int n){
	if(u > n) work(n) ;
	else{
		REP(i , 0 , n) a[u] = i , val(u+1 , n) ;
	}
}
int dep[N] , maxn = 0 ;
void dfs(int u , int fa = 0){
	maxn = max(dep[u] = dep[fa]+1 , maxn) ;
	for(int &v : g[u]) dfs(v , u) ;
}
void solve(){
	int n , m ; cin >> n >> m ; ans = maxn = 0 ;
	REP(i , 1 , n) g[i].clear() ; 
	REP(i , 2 , n){
		int p ; cin >> p ;
		g[p].emplace_back(i) ;
	}
	if(n <= 7){
		val(1 , n) ;
		cout << ans << "\n" ;
	}else{
		dfs(1) ;
		if(maxn == 2) cout << n+1 << "\n" ;
		else if(maxn == n) cout << 1ll*n*(n+1)/2 << "\n" ;
	}
}
int main(){
	freopen("tree.in" , "r" , stdin) , freopen("tree.out" , "w" , stdout) ;
	ios::sync_with_stdio(false) , cin.tie(0) , cout.tie(0) ;
	int t ; cin >> t ;
	while(t--) solve() ;
	return 0 ;
}


