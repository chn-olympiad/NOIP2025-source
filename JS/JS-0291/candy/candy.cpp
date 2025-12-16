#include <bits/stdc++.h>
using namespace std; 
const int N = 1e5 + 6;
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
ll n , m;
struct Node{
    ll x , y;
    bool t;
    void Get() {
        x = read() , y = read();
    }
}a[N],b[N];
bool cmp1(Node A , Node B) {
    return A.x + A.y < B.x + B.y;
}
bool cmp2(Node A, Node B) {
    ll a , b;
    if (A.t == 1) a = A.y;
    else a = A.x;
    if (B.t == 1) b = B.y;
    else b = B.x;
    return a < b;
}
ll s_search(ll m) {
    ll t = 0, i = 1;
    while (m) {
        ll now = b[i].t == 1 ? b[i].y : b[i].x;
        if (now > m) break;
        m -= now;
        t ++;
        i ++;
    }
    return t;
}
void solve() {
    n = read() , m = read();
    for (int i = 1; i <= n ; i ++) {
        a[i].Get();
        a[i].t = 0;
    }
    sort(a + 1 , a + n + 1,cmp1);
    ll ans = 0;
    ll tl = a[1].y;
    for (int i = 2 ; i <= n ;i ++) {
        if (a[i].x < tl) {
            m -= a[i].x;
            a[i].t = 1;
            ++ ans;
        }
    }
    ll l = m / (a[1].x + a[1].y);
    l --;
    m -= l * (a[1].x + a[1].y);
    ans = ans + l * 2;
    for (int i = 1 ; i <= n ;i ++) b[i] = a[i];
    sort(b + 1 , b + n + 1 , cmp2);
    for (int i = 1 ; i <= n ; i ++) {
        ll now = b[i].t == 1 ? b[i].y : b[i].x;
    }
    ll mx = 0;
    if (m > 0) {
        for (int i = 1 ; i <= n ;i ++) {
            if (m >= a[i].x + a[i].y) mx = max(mx,2 + s_search(m - a[i].x - a[i].y));
        }
    }
    write(ans + mx);
}
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out" , "w" , stdout);
    ll T = 1;
    while (T --) solve();
    return 0;
}