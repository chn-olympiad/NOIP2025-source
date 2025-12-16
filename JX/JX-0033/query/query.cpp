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

int n, q;
const int maxn = 5e4 + 4;
const int maxq = 1024 + 5;
typedef long long ll;
int a[maxn];
ll s[maxn];

ll st[15][maxn];
ll query_st(int l, int r) {
    int len = r - l + 1;
    if(l > r) return 0x3f3f3f3f3f3f3f3f;
    len = __lg(len);
    return min(st[len][l], st[len][r - (1 << len) + 1]);
}
typedef unsigned long long ull;

void Solve_n2q() {
    for(int i = 0; i <= n; i ++) st[0][i] = s[i];
    int l = __lg(n);
    for(int k = 1; k <= l; k ++) {
        for(int i = 0; i + (1 << k) - 1 <= n; i ++) {
            st[k][i] = min(st[k - 1][i], st[k - 1][i + (1 << (k - 1))]);
        }
    }
    ull ans = 0;
    ll k, ttt;
    read(q);
    for(int i = 1, L, R, lim; i <= q; i ++) {
        ans = 0;
        read(L, R);
        for(int i = 1; i <= n; i ++) {
            k = 0x8000000000000000;
            lim = min(n, i + R - 1);
            for(int j = i; j <= lim; j ++) {
                ttt = query_st(max(0, j - R), min(i - 1, j - L));
                k = max(k, s[j] - ttt);/*
                bug(i);
                bug(j);
                bug(ttt);
                _n;*/
            }
            ans ^= (ull)k * (ull)i;/*
            bug(i);
            bug(k);
            _n;*/
        }
        printf("%llu\n", ans);
    }/*
    bug(s[0]);
    bug(s[1]);
    bug(s[2]);
    bug(s[3]);
    bug(s[4]);_n;*/
}

struct Ques {
    int L, R;
    Ques(int _l = 0, int _r = 0) : L(_l), R(_r) {}/*
    friend bool operator < (Ques e1, Ques e2) {
        return e1.
    }*/
    void In() {
        read(L, R);
    }
} ques[maxq];

int que[maxn], top, tail;
ull calc(int len) {
    ull ans = 0;
    ll k;
    top = 1, tail = 0;
    for(int i = 1; i <= n; i ++) {
        while(tail - top + 1 && que[top] + len - 1 < i) top ++;
        if(i + len - 1 <= n) {
            while(tail - top + 1 && s[que[tail] + len - 1] - s[que[tail] - 1] <= s[i + len - 1] - s[i - 1]) tail --;
            que[++ tail] = i;
        }
        k = s[que[top] + len - 1] - s[que[top] - 1];
        ans ^= (ull)k * (ull)i;
    }
    return ans;
}
void Solve_nq_que() {
    for(int i = 1; i <= q; i ++) {
        printf("%llu\n", calc(ques[i].L));
    }
}

ll ks[33][maxn];
void Solve_32_init() {
    ll k;
    for(int len = 1; len <= min(32, n); len ++) {
        top = 1, tail = 0;
        for(int i = 1; i <= n; i ++) {
            while(tail - top + 1 && que[top] + len - 1 < i) top ++;
            if(i + len - 1 <= n) {
                while(tail - top + 1 && s[que[tail] + len - 1] - s[que[tail] - 1] <= s[i + len - 1] - s[i - 1]) tail --;
                que[++ tail] = i;
            }
            k = s[que[top] + len - 1] - s[que[top] - 1];
            ks[len][i] = k;
        }
    }
    ull ans;
    for(int i = 1, L, R; i <= q; i ++) {
        L = ques[i].L;
        R = ques[i].R;
        ans = 0;
        for(int j = 1; j <= n; j ++) {
            k = 0x8000000000000000;
            for(int o = L; o <= R; o ++) {
                k = max(k, ks[o][j]);
            }
            ans ^= (ull)k * (ull)j;
        }
        printf("%llu\n", ans);
    }
}

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    read(n);
    //cout << __lg(maxn);
    for(int i = 1; i <= n; i ++) {
        read(a[i]);
        s[i] = s[i - 1] + a[i];
    }
    if(n <= 30000) {
        Solve_n2q();
        return 0;
    }
    bool allsame = true, allbelow = true;
    read(q);
    for(int i = 1; i <= q; i ++) {
        ques[i].In();
        if(ques[i].L ^ ques[i].R) allsame = false;
        if(ques[i].R > 32) allbelow = false;
    }
    if(allsame) {
        Solve_nq_que();
        return 0;
    }
    if(allbelow) {
        Solve_32_init();
        return 0;
    }
    Solve_n2q();
    return 0;
}
