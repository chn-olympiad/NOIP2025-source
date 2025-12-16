#include<bits/stdc++.h>
using namespace std;

#define int long long

const int mod = 998244353;
int n, m, ind, res, c, t, v[5010], fac[11010] = {1}, inv[11010] = {1}, pw[6010] = {1};

int C(int x, int y){
    if(x < 0 || y < 0 || x < y)
        return 0;
    return fac[x] * inv[x - y] % mod * inv[y] % mod;
}

int fstp(int x, int y){
    int ret = 1;
    while(y){
        if(y & 1)
            ret = ret * x % mod;
        x = x * x % mod, y /= 2;
    }
    return ret;
}

signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    for(int i = 1; i <= 11000; i++)
        fac[i] = fac[i - 1] * i % mod, inv[i] = inv[i - 1] * fstp(i, mod - 2) % mod;
    for(int i = 1; i <= 6000; i++)
        pw[i] = pw[i - 1] * 2 % mod;
    scanf("%lld%lld", &c, &t);
    while(t--){
        scanf("%lld%lld", &n, &m);
        res = 0, ind = 0;
        for(int i = 1; i <= n; i++)
            scanf("%lld", v + i);
        sort(v + 1, v + n + 1);
        for(int i = 1; i <= n; i++){
            while(v[ind] * 2 <= v[i])
                ind++;
            int l = ind, r = ind;
            while(r < i && v[r] < v[i]){
                while(l && v[l] + v[r] >= v[i])
                    l--;
                int p = i - r - 1, q = n - i;
                res = (res + C(p + q, m - 1 - 1 - q) * pw[l] % mod) % mod;
                // cout << l << ' ' << i << ' ' << r << ' ' << C(p + q, m - 1 - 1 - q) * pw[l] % mod << endl;
                r++;
            }
        }
        printf("%lld\n", (pw[n] - res + mod) % mod);
    }
    return 0;
}/*
0 1
3 2
1 3 5

*/