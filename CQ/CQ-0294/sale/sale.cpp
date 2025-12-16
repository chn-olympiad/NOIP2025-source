#include <bits/stdc++.h>
#define int long long
#define lowbit(x) ((x) & -(x))
#define PII pair < int , int >
#define x first
#define y second
using namespace std ;
const int N = 1e6 + 5 , mod = 998244353 ; 
int n , m , a[N] , f[N] ; 
struct node{
	int a , w , id ; 
}b[N] ; 
bool cmp(node x , node y){
	if(x.a * y.w == y.a * x.w){
		if(x.a == y.a) return x.id < y.id ; 
		return x.a > y.a ;  
	}
	return x.a * y.w > y.a * x.w ; 
}
int ksm(int a , int b){
	int s = 1 ; 
	while(b){
		if(b & 1) s = s * a % mod ; 
		b >>= 1 , a = a * a % mod ; 
	}
	return s ; 
}
signed main(){
	freopen("sale.in" , "r" , stdin) ;
	freopen("sale.out" , "w" , stdout) ;
	ios :: sync_with_stdio(0) ;
	cin.tie(0) ; cout.tie(0) ;
	int c , T ; cin >> c >> T ; 
	while(T--){
		cin >> n >> m ; int Ans = 0 ; 
		for(int i = 1 ; i <= n ; i++) cin >> a[i] ; 
		if(c <= 5){
			for(int S = 0 ; S < (1ll << n) ; S++){
				for(int i = 1 ; i <= n ; i++) b[i] = {a[i] , (S >> i - 1 & 1) + 1 , i} ; 
				for(int i = 1 ; i <= n ; i++) for(int j = m ; j >= b[i].w ; j--) f[j] = max(f[j] , f[j - b[i].w] + b[i].a) ; 
				int ans = f[m] , t = m , sum = 0 ; 
				sort(b + 1 , b + n + 1 , cmp) ; 
				for(int i = 1 ; i <= n ; i++) if(b[i].w <= t) t -= b[i].w , sum += b[i].a ; 
				Ans += ans == sum ; 
//				cout << ans << " " << sum << "\n" ; 
				for(int j = 0 ; j <= m ; j++) f[j] = 0 ; 
			}
		}
		else if(c == 18 || m == 2 * n - 1) Ans = ksm(2 , n) ; 
		else if(m == 2 * n - 2){
			Ans = ksm(2 , n) ; 
			sort(a + 1 , a + n + 1) ; Ans -= a[1] < a[2] && a[1] * 2 > a[2] ; 
		}
		cout << Ans << "\n" ; 
	}
	return 0 ;
}

