#include<bits/stdc++.h>
using LL = long long;
using namespace std;
const int N = 5000 + 5;
const LL mod = 998244353;
int n, m, cc;
int a[N];

LL fac[N], inv[N], finv[N];

LL ksm(LL a, LL p){
    LL r = 1;
    while(p){
        if(p & 1) r = r * a % mod;
        a = a * a % mod;
        p >>= 1;
    }return r;
}

LL C(int n,int m){
    return fac[n] * finv[m] % mod * finv[n - m] % mod;
}

void sub2(){
    cout << ksm(2, n) << '\n';
}
void sub1(){
    LL tot = 0;
    for(int i = 1; i <= n; i++){
        if(i >= m && a[i] != a[i - 1]) tot = (tot + C(i - 1, m - 2) * ksm(2, n - i)) % mod;
    }
    cout << (ksm(2, n) - tot + mod) % mod << '\n';
}

struct Node{
    int a, w;
    bool operator<(const Node &x)const{
        if(1ll * a * x.w == 1ll * x.a * w) return a > x.a;
        return 1ll * a * x.w > 1ll * x.a * w;
    }
}b[N];
LL c1[N], c2[N];
int t1, t2;

void sub3(){
    int all = (1 << n);
    int ans = 0;
    for(int S = 0; S < all; S++){
        t1 = t2 = 0;
        for(int i = 0; i < n; i++){
            if((S >> i) & 1){
                b[i + 1] = (Node){a[i + 1], 2};
                c2[++t2] = a[i + 1];
                c2[t2] += c2[t2 - 1];
            } 
            else{
                b[i + 1] = (Node){a[i + 1], 1};
                c1[++t1] = a[i + 1];
                c1[t1] += c1[t1 - 1];
            }
        }
        sort(b + 1, b + n + 1);
        LL s1 = 0, s2 = 0;
        int r = m;
        for(int i = 1; i <= n; i++){
            if(r < b[i].w) continue;
            s1 += b[i].a;
            r -= b[i].w;
        }

        for(int i = 0; i <= t2; i++){
            if(i * 2 > m) continue;
            s2 = max(s2, c2[i] + c1[min(t1, m - i * 2)]);
        }
        if(s1 >= s2) ans++;
    }
    cout << ans << '\n';
}

void solve(){
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
    }
    sort(a + 1, a + n + 1);
    reverse(a + 1, a + n + 1);
    if(n <= 10) sub3();
    else if(a[1] == a[n]) sub2();
    else sub1();
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fac[0] = fac[1] = inv[0] = inv[1] = finv[0] = finv[1] = 1;
    for(int i = 2; i < N; i++){
        fac[i] = fac[i - 1] * i % mod;
        inv[i] = (mod - mod / i) * inv[mod % i] % mod;
        finv[i] = finv[i - 1] * inv[i] % mod;
    }

    int cc, tt; cin >> cc >> tt;
    while(tt--) solve();

    //cerr << (double)clock() / CLOCKS_PER_SEC << 's' << endl;
    return 0;
}