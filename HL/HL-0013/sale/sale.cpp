#include <bits/stdc++.h>
const long long MOD = 998244353;
int c, T, ans, n, m, a[5010], MD2[5010], fac[5010], invfac[5010];
long long qpow(int a, int b){
    long long res = 1;
    while(b){
        if(b & 1) res = (res * a) % MOD;
        a = (1LL * a * a) % MOD;
        b>>=1;
    }
    return res;
}
void work1(){
    std::vector<std::pair<int, int> > s;
    for(int msk = 0;msk < (1 << n);msk++){
        s.clear();
        for(int i = 0;i < n;i++) s.push_back({a[i + 1] * (2 - ((msk >> i) & 1)) + (1 - ((msk >> i) & 1)), 1 + ((msk >> i) & 1)});
        std::sort(s.begin(), s.end());
        int w = m, tmp = 0, temp = 0;
        for(int i = n - 1;i >= 0;i--){
            std::pair<int, int> p = s[i];
            int x = p.first, y = p.second;
           // printf("%d %d %d\n", msk, x, y);
            if(w <= 1 && y == 2 && !tmp) tmp = x;
            if(w < y) continue;
            w-=y;
            if(w <= 1 && y == 1) temp+=(x >> 1);
        }
        if(tmp && temp && temp < tmp) continue;
        ans++;
    }
    printf("%d\n", ans);
    return;
}
void work2(){
    int res = MD2[n];
    std::sort(a + 1, a + n + 1);
    for(int i = n;i >= 2;i--){
        for(int l = i - 1;l >= 1;l--){
            if(a[l] <= (a[i] >> 1)) break;
            int r = std::lower_bound(a + 1, a + n + 1, a[i] - a[l]) - a;
            res = (1LL * res + MOD -  MD2[r - 1]) % MOD;
        }
    }
    printf("%lld\n", (res + MOD) % MOD);
    return;
}
void work3(){
    printf("%d\n", MD2[n]);
    return;
}
void work4(){
    m--;
    for(int i = (m >> 1);i;i--) ans = (1LL * ans + ((1LL * fac[n] * invfac[m]) % MOD * invfac[n - m]) % MOD) % MOD;
    printf("%d\n", ans);
    return;
}
void work5(){
    std::sort(a + 1, a + n + 1);
    ans = MD2[n];
    if(n >= 2 && (a[1] * 2 > a[2])) ans = (ans + MOD - 1) % MOD;
    printf("%d\n", ans);
    return;
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &T);
    MD2[0] = fac[0] = 1;
    for(int i = 1;i <= 5005;i++) MD2[i] = (MD2[i - 1] << 1) % MOD, fac[i] = (1LL * fac[i - 1] * i) % MOD;
    invfac[n] = qpow(fac[n], MOD - 2);
    for(int i = n - 1;i >= 0;i--) invfac[i] = (1LL * invfac[i + 1] * (i + 1)) % MOD;
    while(T--){
        scanf("%d%d", &n, &m);
        ans = 0;
        for(int i = 1;i <= n;i++) scanf("%d", &a[i]);
        if(1 <= c && c <= 5) work1();
        if((7 <= c && c <= 9) || (c == 14) || (c == 15)) work2();
        if(c == 18) work3();
        if((10 <= c && c <= 12) || (c == 19) || (c == 20)) work4();
        work5();
    }
    return 0;
}
