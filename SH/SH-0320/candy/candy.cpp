#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
//Ten year's OI all in vain , no long long see forefathers
#define getchar_unlocked() getchar()
inline ll read(){
	ll x = 0 , f = 1; char c = getchar_unlocked();
	while(!isdigit(c)){ if(c == '-') f = -1; c = getchar_unlocked(); }
	while(isdigit(c)){ x = x * 10 + c - (1 << 4) - (1 << 5); c = getchar_unlocked(); }
	return x * f;
}
const ll N = 1e5 + 5 , M = 2e9 + 8;
ll x[N] , dx , dy , cnt;
ll n , m , mxy = M , ans = 0;
int main(){
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	n = read() , m = read();
	for(int i = 0 ; i < n ; i++){
		dx = read() , dy = read();
		mxy = min(mxy , dx + dy);
		x[i] = dx;
	}
	sort(x , x + n);
	for(int i = 0 ; i <= n ; i++){
		if(m >= cnt) ans = max(ans , ((m - cnt) / mxy) * 2 + i);
		cnt += x[i];
	}
	cout << ans;
}
