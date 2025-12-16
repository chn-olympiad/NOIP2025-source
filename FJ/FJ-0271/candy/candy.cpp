#include <bits/stdc++.h>
#define fi first
#define se second
#define space putchar(' ')
#define newline puts("")
#define int long long
#define pii pair <int, int>
using namespace std;

template <typename T> inline void read(T &x){
    x = 0;
    short _ = 1;
    char ch = getchar();
    for(; !isdigit(ch); ch = getchar()) if(ch == '-') _ = -_;
    for(; isdigit(ch); ch = getchar()) x = (x << 1) + (x << 3) + (ch ^ 48);
    x *= _;
}
template <typename T, typename ...Args> inline void read(T &x, Args&... _){
    read(x), read(_...);
}

template <typename T> inline void write(T x){
    static short _ = 0, s[30];
    if(x < 0) x = -x, putchar('-');
    do s[++_] = x % 10, x /= 10; while(x);
    while(_) putchar(s[_--] ^ 48);
}
template <typename T, typename ...Args> inline void write(T x, Args... _){
    write(x), space, write(_...);
}

const int N = 100005;
int n, m, smin = 0x3f3f3f3f, minid, tot, ans0, anst, ans;
pii a[N];

signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    read(n, m);
    for(int i = 0; i < n; ++i){
        read(a[i].fi, a[i].se);
        if(a[i].fi + a[i].se < smin) smin = a[i].fi + a[i].se, minid = i;
    }
    swap(a[0], a[minid]);
    sort(a + 1, a + n);
    ans0 = (int)(m / (a[0].fi + a[0].se)) * 2ll;
    tot = m - m % (a[0].fi + a[0].se);
    if(m % (a[0].fi + a[0].se) >= a[0].fi) ++ans0, tot += a[0].fi;
    anst = ans0;
    for(int i = 1; i < n; ++i){
        // cout << i << " " << anst << " " << tot << "\n"; 
        ans = max(ans, anst);
        if(tot + a[i].fi <= m) ++anst, tot += a[i].fi;
        else{
            while(tot + a[i].fi > m) --anst, tot -= ((ans0-- & 1) ? a[0].fi : a[0].se);
            ++anst, tot += a[i].fi;
        }
        // cout << i << " " << anst << " " << tot << "\n"; 
    }
    write(max(ans, anst));
    return 0;
}