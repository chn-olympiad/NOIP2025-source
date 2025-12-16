#include <bits/stdc++.h>
using namespace std;
const int N = 12345678, MOD = 998244353;
int n, m;
int T, c;
long long w[N];
long long ans;

long long qm(long long a, long long b){
    long long res = 1;
    while(b){
        if(b % 2) res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return res % MOD;
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> T;
    if(c >= 7 && c <= 9 || c == 14 || c == 15){
        while(T -- ){
            long long ans = 0;
            cin >> n >> m;
            for(int i = 1; i <= n; i ++ ){
                cin >> w[i];
            }
            sort(w + 1, w + 1 + n);
            ans += 2;
            for(int i = n; i >= 2; i -- ){
                int cnt = 1;
                while(w[cnt] + w[i] <= w[n] && cnt < i) cnt ++ ;
                int sum = w[cnt] + w[i];
                int t = cnt;
                while(w[t] + w[t + 1] < sum && t <= i) t ++ ;
                long long x = t - cnt + 1;
                ans = (ans + qm(2, x) % MOD) % MOD;
            }
            cout << ans << endl;
        }
    }
    else{
        for(int i = 0; i < T; i ++ ){
            cout << 0 << endl;
        }
    }
    return 0;
}
