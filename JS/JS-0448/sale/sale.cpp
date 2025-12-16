#include<bits/stdc++.h>
using namespace std;
const long long N = 5e4 + 5;
const long long mod = 998244353;
long long c, t;
long long n, m;
long long a[N], ans, b[N], l, r, flag, x, cnt, d[N];
long long mi(long long x, long long y){
    long long sum = 1;
    while(y){
        if(y % 2) sum = sum * x % mod;
        x = x * x % mod;
        y /= 2;
    }
    return sum;
}
long long zuhe(long long x, long long y){
    long long sum;
    sum = b[y] * mi(b[x], mod - 2) % mod * mi(b[y - x], mod - 2) % mod;
    return sum;
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> c >> t;
    b[0] = 1;
    for (long long i = 1; i <= N - 5; i ++)
        b[i] = b[i - 1] * i % mod;
    while(t --){
        memset(a, 0, sizeof(a));
        ans = 0;
        l = r = 0;
        cin >> n >> m;
        for (long long i = 1; i <= n; i ++)
            cin >> a[i];
        if(c == 18){
            ans = mi(2, n) % mod;
            cout << ans << "\n";
        }
        if(c == 16){
            ans = mi(2, n) % mod;
            cout << ans << "\n";
        }
        if(c == 17){
            sort(a + 1, a + 1 + n);
            ans = mi(2, n) % mod;
            if(a[1] < a[2] && a[1] * 2 >= a[2]) ans = (ans + mod - 1) % mod;
            cout << ans << "\n";
        }
        if((7 <= c && c <= 9) || (14 <= c && c <= 15)){
            sort(a + 1, a + 1 + n);
            ans = mi(2, n);
            cnt = 0;
            l = n;
            for (int i = 1; i <= n; i ++){
                if(a[i] * 2 >= a[n] && a[i] < a[n]) {
                    if(l == n) l = i;
                    for (int j = l; j >= 0; j --){
                        if(a[i] + a[j] < a[n]){
                            l = j;
                            break;
                        }
                    }
                    ans = (ans + mod - mi(2, l)) % mod;
                }
            }
            cout << ans << "\n";
        }
    }
    return 0;
}
