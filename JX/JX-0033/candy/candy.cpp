#include<bits/stdc++.h>
using namespace std;

#define tp template<typename T>
#define tpp template<typename T, typename ...T1>
#define tpvoid tp void
#define tppvoid tpp void
#define bug(x) {cout << #x":" << x << "   ";}
#define _n {putchar('\n');}
#define _b {putchar(' ');}
#define _t(x) {cout << x;}

tpvoid read(T &x) {
    x = 0;
    char c = getchar(), f = 'a';
    while(c < '0' || c > '9') {
        if(!(c ^ '-')) f = 'b';
        c = getchar();
    }
    while(c >= '0' && c <= '9') {
        x = (x << 1) + (x << 3) + (c ^ '0');
        c = getchar();
    }
    if(f ^ 'a') x = -x;
}
tppvoid read(T &x, T1 &...x1) {read(x); read(x1...);}
tpvoid write(T x) {
    if(x < 0) {
        putchar('-');
        x = -x;
    }
    if(x > 9) write(x / 10);
    putchar(x % 10 + '0');
}

int n;
const int maxn = 1e5 + 5;
typedef long long ll;
ll m;

struct node {
    int x, y;
    node(int _x = 0, int _y = 0) : x(_x), y(_y) {}
    friend bool operator < (node e1, node e2) {
        return e1.x < e2.x;
    }
    void In() {
        read(x, y);
    }
} a[maxn];

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    read(n);
    read(m);
    for(int i = 1; i <= n; i ++) a[i].In();
    sort(a + 1, a + n + 1);
    int min_double = 2000000001, min_id = 0;
    for(int i = 1; i <= n; i ++) {
        if(a[i].x + a[i].y < min_double) {
            min_id = i;
            min_double = a[i].x + a[i].y;
        }
    }
    /*bug(min_double);
    _n;*/
    ll ans = ((m / min_double) << 1) + ((m % min_double) >= a[min_id].x);
    ll pre_ans = 0, pre_del = 0, tmp;
    for(int i = 1; i <= n; i ++) {
        pre_ans ++;
        pre_del += a[i].x;
        if(pre_del > m) break;
        tmp = pre_ans + (((m - pre_del) / min_double) << 1) + (((m - pre_del) % min_double) >= a[min_id].x);
        ans = max(ans, tmp);/*
        bug(i);
        bug(tmp);
        _n;*/
    }
    printf("%lld\n", ans);
    return 0;
}
