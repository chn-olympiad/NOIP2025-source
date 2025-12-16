#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define getchar_unlocked() getchar()
inline ll read(){
	ll x = 0 , f = 1; char c = getchar_unlocked();
	while(!isdigit(c)){ if(c == '-') f = -1; c = getchar_unlocked(); }
	while(isdigit(c)){ x = x * 10 + c - (1 << 4) - (1 << 5); c = getchar_unlocked(); }
	return x * f;
}
const ll N = 5005 , M = 998244353;
ll C , T , n , m;
ll a[N];
ll qpow(ll a , ll k){
	if(k == 0) return 1;
	else if(k % 2){
		ll nw = qpow(a , k / 2);
		return (nw * nw * a) % M;
	}
	else{
		ll nw = qpow(a , k / 2);
		return (nw * nw) % M;
	}
}
ll w[114] , ans;
void dfs(int t){//no time
	if(t == n){
		int b[114] = {} , c[114] = {} , nxt1 = 0 , nxt2 = 0;
		for(int i = 0 ; i < n ; i++){
			if(w[i] == 1) b[nxt1] = a[i] , nxt1++;
			else c[nxt2] = a[i] , nxt2++;
		}
		sort(b , b + nxt1);
		sort(c , c + nxt2);
		ll m0 = m;
		for(; m0 > 0 || (nxt1 == 0 || nxt2 == 0);){
			if(nxt1 == 0 || nxt2 == 0) break;
			if(b[nxt1 - 1] <= c[nxt2 - 1] && m0 >= 2){
				m0 -= 2;nxt2--;
			}else{
				m0 -= 1;nxt1--;
			}
		}
		if(b[nxt1] + b[nxt1 + 1] < c[nxt2]) return;
		ans += 1;
		return;
	}
	else{
		w[t] = 1;
		dfs(t + 1);
		w[t] = 2;
		dfs(t + 1);
		return;
	}
}
int main(){
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	C = read() , T = read();
	for(int I = 1 ; I <= T ; I++){
		n = read() , m = read();
		for(int i = 0 ; i < n ; i++) a[i] = read(); 
		sort(a , a + n);
	    if(1 <= C && C <= 6){// n <= 40
	    	ans = 0;
	    	dfs(0);
	    	cout << ans + 1<< "\n";
		}
		else if((7 <= C && C <= 9) || C == 14 || C == 15){// m == 2
			
		}
		else if((10 <= C && C <= 12) || C == 19 || C == 20){// 5e8 < a[i] < 1e9
			
		}
		else if(C == 16 || C == 18){//m = 2n - 1 or a1 = a2...=an
			printf("%lld\n" , qpow(2 , n));
		}
		else if(C == 17){//m = 2n - 2
			ll cnt = 0;
			if(a[0] * 2 < a[1]) cnt++;
			printf("%lld\n" , (qpow(2 , n) - cnt) % M);
		}
		else{
			
		}
	}
}
