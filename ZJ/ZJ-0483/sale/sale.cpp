#include <bits/stdc++.h>
using namespace std;

#define N 500
#define mod 998244353

int n, m;
int a[N + 10];
long long sum[N + 10], rep[N + 10], po[N], res;

long long fpow(long long x, long long y){
    long long res = 1;
    while(y){
        if(y & 1) res = res * x % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return res;
}

long long C(int x, int y){ return sum[x] * rep[x - y] % mod * rep[y] % mod; }

void work(){
    cin >> n >> m; res = 0;
    for(int i = 1;i <= n;i++) cin >> a[i];
    sort(a + 1, a + n + 1, [&](int x, int y){return x < y;});
    for(int i = 2;i <= n;i++){
        int l = lower_bound(a + 1, a + n + 1, a[i] * 2) - a;
        if((n - l + 1) + (n - i + 1) - 1 < m - 1) continue;
        for(int k = l - 1;k > i;k--){
            int j = i - 1;
            while(j >= 1 && a[i] + a[j] >= a[k]) j--;
            for(int s2 = (m - 1) - (n - i + 1) + 1;s2 + (n - k) + 1 <= m - 1 && s2 <= n - l + 1;s2++){
                int s1 = m - 1 - 2 * s2;
                long long tmp = C(n - l + 1, s2) * C(k - i - 1, (n - i + 1) - s1 - s2 - 1) % mod * (po[j]) % mod;
                res = (res + tmp) % mod;
            }
        }
    }
    cout << (po[n] - res + mod) % mod << endl;
    return;
}

int main(){
    int c, t; cin >> c >> t;
    sum[0] = rep[0] = po[0] = 1;
    for(int i = 1;i <= N;i++) sum[i] = sum[i - 1] * i % mod;
    rep[N] = fpow(sum[N], mod - 2);
    for(int i = N;i >= 1;i--) rep[i - 1] = rep[i] * i % mod;
    for(int i = 1;i <= N;i++) po[i] = po[i - 1] * 2 % mod;
    while(t--) work();
    return 0;
}
/*
0 1
3 2
1 3 5
*/