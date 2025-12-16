#include <bits/stdc++.h>
#define int long long
#define lowbit(x) ((x) & -(x))
#define PII pair < int , int >
#define x first
#define y second
using namespace std ;
const int N = 1e5 + 5 ; 
int n , m , mi = 1e18 , vis[N] ; 
PII a[N] ; 
int solve(int x , int d){
	for(int i = 1 ; i <= n ; i++) vis[i] = 0 ; 
	int ans = 0 ; 
	for(int i = 1 ; i <= n && a[i].x <= d ; i++){
		if(ans == x) break ; 
		if(a[i].x * 2 <= mi) ans++ , d -= a[i].x , vis[i] = 1 ; 
		else break ; 
	}
	ans += d / mi * 2 , d %= mi ; 
	for(int i = 1 ; i <= n && a[i].x <= d ; i++){
		if(!vis[i]) ans++ , d -= a[i].x ; 
	}
	return ans ; 
}
signed main(){
	freopen("candy.in" , "r" , stdin) ;
	freopen("candy.out" , "w" , stdout) ;
	ios :: sync_with_stdio(0) ;
	cin.tie(0) ; cout.tie(0) ;
	cin >> n >> m ; 
	for(int i = 1 ; i <= n ; i++) cin >> a[i].x >> a[i].y , mi = min(mi , a[i].x + a[i].y) ; 
	sort(a + 1 , a + n + 1) ; 
	int ans = 0 , d = m ; 
	for(int i = 1 ; i <= n && a[i].x <= d ; i++){
		if(a[i].x * 2 <= mi) ans++ , d -= a[i].x , vis[i] = 1 ; 
		else break ; 
	}
	int Ans = 0 ; 
	for(int i = 0 ; i <= 50 && ans >= i ; i++) Ans = max(Ans , solve(ans - i , m)) ; 
	cout << Ans ; 
	return 0 ; 
}

