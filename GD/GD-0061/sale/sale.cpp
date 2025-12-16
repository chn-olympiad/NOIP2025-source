#include<bits/stdc++.h>
using namespace std;
#define int long long
// #define DEBUG
#define rep(i, a, b) for(int i = (a) ; i <= (b) ; i++)
const int N = 2e6 + 10;
const int mod = 998244353;
void read(int &x){
    int f = 1;
    x = 0;
    char ch = getchar();
    while(ch < '0' || ch > '9')
        f = (ch == '-' ? -1 : 1), ch = getchar();
    while(ch >= '0' && ch <= '9')
        x = (x << 1) + (x << 3) + (ch ^ 48), ch = getchar();
    x *= f;
}
int c, t, n, m, a[N];
int fact[N], ifact[N];
int C(int n, int k){
    // cerr << n << ' ' << k << endl;
    return fact[n] * ifact[k] % mod * ifact[n - k] % mod;
}
int fastpow(int a, int b){
    int res = 1;
    while(b){
        if(b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
int inv(int x){
    return fastpow(x, mod - 2);
}
void solve1(){
    sort(a + 1, a + 1 + n);
    int ans = 0;
    rep(i, 1, n){
        if(a[i] * 2 <= a[n]){
            ans = (ans + fastpow(2, i - 1)) % mod;
        }
        else{
            if(a[i] >= a[n])
                ans = (ans + fastpow(2, i - 1)) % mod;
            else{
                int tmp = lower_bound(a + 1, a + i , a[n] - a[i]) - a;
                if(tmp < i){
                    ans = (ans + fastpow(2, tmp - 1) * (fastpow(2, i - tmp) - 1) % mod) % mod;
                }
            }
        }
    }
    ans++;
    printf("%lld\n", (ans % mod + mod) % mod);
}
int nxt[N];
void solve2(){
    sort(a + 1, a + 1 + n);
    nxt[n] = n;
    for(int i = n - 1 ; i >= 1 ; i--){
        if(a[i] == a[i + 1]) nxt[i] = nxt[i + 1];
        else nxt[i] = i;
    }
    int ans = fastpow(2, n);
    rep(i, 1, n){
        rep(j, 0, n - i){
            if(j >= m - 1) break;
            if(((j + 1) & 1) == (m & 1)) continue;
            int r = nxt[i];
            // cerr << "!" << i << ' ' << r << endl;
            rep(k, max((m - j - 1) / 2 + 1, n - j - r), min(n - r, n - i - j)){
                ans = (ans - C(n - r, k) * C(r - i, n - i - j - k) % mod + mod) % mod;
            }
        }
    }
    printf("%lld\n", ans);
}
void solve3(){
    int ans = 0;
    rep(l, 0, (1 << n) - 1){
        vector<pair<int, int>> vec;
        rep(i, 1, n){
            if(l >> (i - 1) & 1){
                vec.emplace_back(a[i], 2);
            }
            else 
                vec.emplace_back(a[i], 1);
        }
        sort(vec.begin(), vec.end(), [&](pair<int, int> a, pair<int, int> b){
            return a.first * (2 / a.second) > b.first * (2 / b.second);
        });
        int sum = m;
        int lst = 0;
        bool flag = 1;
        for(int i = 0 ; i < vec.size() ; i++){
            int val = vec[i].first, xx = vec[i].second;
            if(sum >= xx){
                sum -= xx;
                if(xx == 1)
                    lst = val;
            }
            else{
                if(sum == 0){
                    break;
                }
                else{
                    int nx = 0;
                    for(int j = i + 1 ; j < vec.size() ; j++){
                        if(vec[j].second == 1){
                            nx = vec[j].first;
                            break;
                        }
                    }
                    if(lst != 0 && lst + nx < val){
                        flag = 0;
                        break;
                    }
                }
            }
        }
        ans += flag;
    }
    printf("%lld\n", ans);
}
void solve(){
    read(n), read(m);
    bool flag = 1;
    rep(i, 1, n) read(a[i]), flag &= (a[i] > 500000000);
    if(n <= 10) solve3();
    else if(m == 2) solve1();
    else if(flag) solve2();
    else printf("%lld\n", fastpow(2, n));
}
signed main(){
    #ifndef DEBUG
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    #endif 
    fact[0] = 1;
    rep(i, 1, 5010)
        fact[i] = fact[i - 1] * i % mod;
    ifact[5010] = inv(fact[5010]);
    for(int i = 5010 ; i >= 1 ; i--)
        ifact[i - 1] = ifact[i] * i % mod;
    read(c), read(t);
    while(t--)
        solve();
    return 0;
}