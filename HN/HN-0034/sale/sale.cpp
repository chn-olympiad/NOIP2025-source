#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define sc second
#define f(i , l , r) for(int i = l;i <= r;i ++)
#define d(i , l , r) for(int i = r;i >= l;i --)
#define lowbit(x) ((x)&-(x))
#define fre(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)
using namespace std;
const int N = 5000 + 10 , mod = 998244353;
int n , m , pw[N];
pii a[N];
int power(int a,int b){
    int res = a , ans = 1;
    for(;b;b >>= 1)ans = ans * ((b & 1) ? res : 1) % mod , res = res * res % mod;
    return ans;
}
int jc[N] , jcm[N];
void init(int n){
    jc[0] = 1;
    f(i , 1 , n)jc[i] = jc[i-1] * i % mod;
    jcm[n] = power(jc[n] , mod - 2);
    d(i , 1 , n)jcm[i-1] = jcm[i] * i % mod;
}
int C(int n,int m){
	if(n < m || n < 0 || m < 0)return 0;
    return jc[n] * jcm[m] % mod * jcm[n-m] % mod;
}
void work(){
    cin >> n >> m;
    f(i , 1 , n)cin >> a[i].fi , a[i].fi *= 2 , a[i].sc = -i;
    sort(a + 1 , a + 1 + n);
    pw[0] = 1;
    f(i , 1 , n)pw[i] = pw[i-1] * 2 % mod;
    int ans = 0;
    f(i , 1 , n){
        int p = lower_bound(a + 1 , a + 1 + n , (pii){a[i].fi / 2 , a[i].sc + n}) - a;
        //cout << p << "\n";
        int z = p - 1;
        f(j , p , i - 1){
            while(z >= 0 && a[z].fi + a[j].fi >= a[i].fi)z --;
            if(z >= 0){
				//cout << i << " " << j << " " << p << " " << (pw[p - 1] - pw[p - 1 - z] + 1 + mod) % mod * C(n - j - 1 , m - (n - i) - 2) % mod << "\n";
                ans = (ans + (pw[z] + mod) % mod * C(n - j - 1 , m - (n - i) - 2) % mod) % mod;
            }
        }
    }
    cout << (power(2 , n) - ans + mod) % mod << '\n';
}
signed main(){
	init(5000);
	fre("sale");
    int c , T;cin >> c >> T;
    while(T --)work();
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
* 
0 1
5 2
100496202 339731517 239235315 478470630 339731517
*/
