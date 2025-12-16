#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define getchar_unlocked() getchar()
//maybe 5pts
//I wanna 2=
inline ll read(){
	ll x = 0 , f = 1; char c = getchar_unlocked();
	while(!isdigit(c)){ if(c == '-') f = -1; c = getchar_unlocked(); }
	while(isdigit(c)){ x = x * 10 + c - (1 << 4) - (1 << 5); c = getchar_unlocked(); }
	return x * f;
}
const ll N = 5e4 + 5 , inf = -1e6;
ll a[N] , n , q , L , R , t , t0 , s[N];
ull ans;
ll ST[5005][5005];//length = L && i in it
int main(){
	memset(ST , inf , sizeof(ST));
	freopen("query.in" , "r" , stdin);
	freopen("query.out" , "w" , stdout);
	n = read();
	for(int i = 1 ; i <= n ; i++) a[i] = read() , s[i] = s[i - 1] + a[i];
	for(int i = 1 ; i <= n ; i++){//length
		for(int j = i ; j <= n ; j++){//end
			ll kkk = s[j] - s[j - i];
			for(int k = j - i + 1 ; k <= j ; k++){//check
				ST[i][k] = max(ST[i][k] , kkk);
			}
		}
	}/*
	for(int i = 1 ; i <= n ; i++){
		for(int j = 1 ; j <= n ; j++){
			cout << i << " " << j << " " << ST[i][j] << "\n";
		}
	}*/
	q = read();
	for(int i = 1 ; i <= q ; i++){
		L = read() , R = read();
		ans = 0;
		for(ll j = 1 ; j <= n ; j++){
			t0 = inf;
			for(int k = L ; k <= R ; k++){
				t0 = max(t0 , ST[k][j]);
			} 
			ull pqr = j * t0;
			ans ^= pqr;
		} 
		cout << ans << "\n";
	} 
}
