#include <bits/stdc++.h>
#define int unsigned long long
#define lowbit(x) ((x) & -(x))
#define PII pair < int , int >
#define x first
#define y second
using namespace std ;
const int N = 5e4 + 5 ; 
 __int128 mod = 1 ; 
int n , q , a[N] , s[N] ; 
signed main(){
	freopen("query.in" , "r" , stdin) ;
	freopen("query.out" , "w" , stdout) ;
	ios :: sync_with_stdio(0) ;
	cin.tie(0) ; cout.tie(0) ;
	for(int i = 1 ; i <= 64 ; i++) mod *= 2 ; 
	cin >> n ; 
	for(int i = 1 ; i <= n ; i++) cin >> a[i] , s[i] = s[i - 1] + a[i] ; 
	cin >> q ; 
	while(q--){
		int L , R ; cin >> L >> R ; 
		int l = 1 , r = L ; 
		for(int i = L ; i - l + 1 <= R && i <= n ; i++){
			if(s[r] <= s[i]) r = i ; 
		}
		__int128 Ans = s[r] ; 
		for(int i = 2 ; i <= n ; i++){
			if(r < i){
				r++ ; 
				while(r - l + 1 > R && l < i) l++ ; 
				while(s[i - 1] - s[l - 1] < 0 && l < i) l++ ; 
			}
			Ans ^= (__int128)((__int128)i * (__int128)(s[r] - s[l - 1])) % mod ; 
//			cout << l << " " << r << " " << s[r] - s[l - 1] << "\n" ; 
		}
		cout << (int)Ans << "\n" ; 
	}
	return 0 ;
}

