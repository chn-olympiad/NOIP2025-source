#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ull unsigned long long
#define fir first
#define sec second
#define il inline
#define iinf (int)(1e9)
#define linf (ll)(1e18)
// #define int ll

ll read(){
    ll x = 0, f = 1; char ch = getchar();
    while(!isdigit(ch)){if(ch == '-') f = -1; ch = getchar();}
    while(isdigit(ch)){x = (x << 1) + (x << 3) + (ch ^ 48); ch = getchar();}
    return x * f;
}

il void chkmn(int &x, int y){x = x < y ? x : y;}
il void chkmx(int &x, int y){x = x > y ? x : y;}
il void lchkmn(ll &x, ll y){x = x < y ? x : y;}
il void lchkmx(ll &x, ll y){x = x > y ? x : y;}

const int maxn = 5005;
const ll mod = 998244353;

ll pw[maxn];

int n, m;

int a[maxn];

void sol1(){
    ll ans = pw[n - 1];
    for(int i = 2; i <= n; i++){
        if(a[i] * 2 <= a[1]){
            ans += pw[n - i + 1];
            ans %= mod;
            break;
        }
        int j = i;
        while(j < n && a[j + 1] + a[i] >= a[1]){
            ++j, ans += pw[n - j], ans %= mod;
        }
    }
    cout << ans << "\n";
}

void sol(){
    n = read(), m = read();
    for(int i = 1; i <= n; i++){
        a[i] = read();
    }
    sort(a + 1, a + 1 + n, greater<int>());
    if(m == 2){sol1(); return;}
    if(m == 2 * n - 1){
        cout << pw[n] << "\n";
        return;
    } 
    if(m == 2 * n - 2){
        ll ans = pw[n] - 1;
        if(a[n] == a[n - 1] || a[n] * 2 <= a[n - 1]) ans++;
        ans %= mod;
        cout << ans << "\n";
        return;
    }

    if(m % 2 == 0){
        m /= 2;
        ll ans = 1ll * m * pw[n - m] % mod;
        int j = m;
        for(int i = m + 1; i <= n; i++){
            if(a[i] * 2 <= a[m]){
                ans += pw[n - i + 1];
                ans %= mod;
                break;
            }
            int j = i;
            while(j < n && a[j + 1] + a[i] >= a[m]){
                ++j, ans += pw[n - j], ans %= mod;
            }
        }
        cout << ans << "\n";
    } else{
        cout << "\n";
    }
}   

signed main(){
    // clock_t Start = clock();
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    pw[0] = 1;
    for(int i = 1; i < maxn; i++) pw[i] = pw[i - 1] * 2 % mod;
    int c = read(), _ = read();
    while(_--) sol();
    // clock_t End = clock();
    // printf("%.4f\n", 1.0 * (End - Start) / CLOCKS_PER_SEC);
}