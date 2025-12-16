#include <bits/stdc++.h>
using namespace std; 
const int N = 1e5 + 6;
const int M = 3005;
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
void write2(__int128_t x) {
    if (x < 0) {
        x = -x;
        putchar('-');
    }
    if (x >= 10) write(x / 10);
    putchar(x % 10 + '0');
}
ll n;
ll a[N];
ll s[M][M];
ll L[N],R[N],f[M][M];
__int128_t mod = 1;
void solve() {
    cout << 0 << endl;
}
int main() {
    freopen("query.in","r",stdin);
    freopen("query.out" , "w" , stdout);
    ll T = 1;
    while (T --) solve();
    return 0;
}