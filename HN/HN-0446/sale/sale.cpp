#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ld long double
#define N (int)(5e3 + 5)
#define M (int)(1e4 + 5)
#define inf (int)(1e9)
#define mod 998244353
#define qwe(i, l, r) for(int i = l; i <= r; i++)
#define ewq(i, r, l) for(int i = r; i >= l; i--)
#define P pair<int, int>
#define MP make_pair
#define fi first
#define se second
using namespace std;
int C, T = 1;
inline int read(){
    int x = 0, f = 1;
    char ch = getchar();
    while(ch < '0' || '9' < ch){
        f = ch == '-' ? -f : f;
        ch = getchar();
    }
    while('0' <= ch && ch <= '9'){
        x = (x << 3) + (x << 1) + (ch ^ 48);
        ch = getchar();
    }
    return x * f;
}
int n, m;
ll ans;
int w[N];
ll a[N], dp[12][22], Dp[M];
struct node{double x; int id;}f[N];
bool cmp(node p, node q){
    if(p.x != q.x) return p.x > q.x;
    if(a[p.id] != a[q.id]) return a[p.id] > a[q.id];
    return p.id < q.id;
}
void dfs(int x){
    if(x == n + 1){
        qwe(i, 1, n) f[i] = {1.0 * a[i] / w[i], i};
        sort(f + 1, f + n + 1, cmp);
        int now = m;
        ll cnt = 0;
        qwe(i, 1, n){
            if(now >= w[f[i].id]){
                now -= w[f[i].id];
                cnt += a[f[i].id];
            }
        }
        memset(dp, 0, sizeof(dp));
        qwe(i, 1, n){
            qwe(j, 1, m) dp[i][j] = dp[i - 1][j];
            qwe(j, w[i], m) dp[i][j] = max(dp[i][j], dp[i - 1][j - w[i]] + a[i]);
        }
        ll mx = 0;
        qwe(i, 1, m) mx = max(mx, dp[n][i]);
//      qwe(i, 1, n) printf("%d", w[i]);
//      printf("%d\n", mx);
        ans += (mx == cnt);
        return;
    }
    w[x] = 1;
    dfs(x + 1);
    w[x] = 2;
    dfs(x + 1);
    w[x] = 0;
}
ll qpow(ll x, int y){
    ll res = 1;
    while(y){
        if(y & 1) (res *= x) %= mod;
        (x *= x) %= mod;
        y >>= 1;
    }
    return res;
}
void solve(){
    ans = 0;
    n = read(), m = read();
    qwe(i, 1, n) scanf("%lld", &a[i]);
    if(C <= 5){
        dfs(1);
        printf("%lld\n", ans);
    }
    if((7 <= C && C <= 9) || (14 <= C && C <= 15)){
        //y all WA here D:
        printf("%lld\n", qpow(2, n));
    }
    if(C == 16 || C == 18) printf("%lld\n", qpow(2, n));
    //i don't know y my right solution sometimes RE sometimes WA and only got 1 AC :(
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    C = read(), T = read();
    while(T--) solve();
    return 0;
}
/*

Makka pakka :D
*/
