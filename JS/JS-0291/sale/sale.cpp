#include <bits/stdc++.h>
using namespace std; 
const int N = 1e6 + 6;
const int M = 1005;
typedef long long ll;


bool isdig(char c) {return '0' <= c && c <= '9';}
ll read() {
    ll x = 0 , f = 1;
    char c = getchar();
    while (!isdig(c)) {
        if (c == '-') f = -1;
        c = getchar();
    }
    while (isdig(c)) {
        x = (x << 3) + (x << 1) + c - '0';
        c = getchar();
    }
    return x * f;
}
void write(ll x) {
    if (x < 0) {
        x = -x;
        putchar('-');
    }
    if (x >= 10) write(x / 10);
    putchar(x % 10 + '0');
}
ll n, c,m;
struct Node {ll x , y,id;}a[N],b[N];
bool cmp(Node a,Node b) {
    ll u = a.x , v = b.x;
    if (a.y < b.y) u *= 2;
    if (b.y < a.y) v *= 2;
    if (u != v) return u > v;
    else {
        if (b.x != a.x) return a.x > b.x;
        else return a.id < b.id;
    }
} 
ll dp[N << 2];
const ll mod = 998244353;
void solve1() {
    ll ans = 0;
    for (int i = 0 ; i < (1 << n) ; i ++) {
        for (int j = 1 ; j <= n ;j ++) b[j] = a[j];
        for (int j = 1 ; j <= m ; j ++) dp[j] = 0ll;
        for (int j = 1 ; j <= n;  j ++) {
            if (i & (1 << (j - 1))) b[j].y = 1;
        }
        sort(b + 1 , b + n + 1,cmp);
        ll t = m;
        ll l = 0;
        for (int j = 1 ; j <= n ;j ++) {
            if (t < b[j].y + 1) continue;
            t -= (b[j].y + 1);
            l += b[j].x;
        }
        // cout << l << endl;
        ll mx = 0ll;
        for (int j = 1 ;j <= n; j ++) {
            for (int k = m ; k >= b[j].y + 1; k --) dp[k] = max(dp[k] , dp[k - b[j].y - 1] + b[j].x);
        }
        for (int k = 1 ; k <= m ; k ++) mx = max(dp[k] , mx);
        // cout << mx << " " << l << endl;
        if (l >= mx) ++ ans;
    }
    write(ans);
    putchar('\n');
}
bool cmp2(Node A , Node B) {
    return A.x < B.x;
}
void solve() {
    n = read(), m = read();
    for (int i = 1 ; i <= n ;i ++) {
        a[i].x = read();
        a[i].id = i;
    }
    if (n <= 10) solve1();
    else if (m == 2 * n - 1) {
        sort(a + 1 , a + n + 1 , cmp2);
        ll t = 0;
        for (int i = 1 ; i <= n; i ++) {
            if (a[i].x >= a[1].x * 2) {
                t = i - 1;
                break;
            }
        }
        ll ans = 1;
        for (int i = t + 1 ; i <= n ; i ++) ans = (ans * 2) % mod;
        write(ans);
    }
}
int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out" , "w" , stdout);
    c = read();
    ll T = read();
    while (T --) solve();
    return 0;
}