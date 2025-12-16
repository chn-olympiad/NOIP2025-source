#include<bits/stdc++.h>
using namespace std;
#define gtc getchar_unlocked
#define ptc putchar_unlocked
// #define gtc getchar
// #define ptc putchar
template<typename T> void read(T &x){
    T a = 0, b = 1;
    char ch = gtc();
    while(ch != '-' && !('0' <= ch && ch <= '9')){
        ch = gtc();
    }
    if(ch == '-'){
        b = (T)-1;
        ch = gtc();
    }
    while('0' <= ch && ch <= '9'){
        a = (a << (T)1) + (a << (T)3) + ch - '0';
        ch = gtc();
    }
    x = a * b;
    return ;
}
template<typename T> void write(T x, char ch = '\0'){
    if(x < (T)0){
        ptc('-');
        write(-(T)x);
        return ;
    }
    if(x > (T)9){
        write(x / (T)10, '\0');
        ptc(x % (T)10 + '0');
        if(ch != '\0') ptc(ch);
        return ;
    }
    ptc(x + '0');
    if(ch != '\0') ptc(ch);
    return ;
}
using LL = long long;
using ULL = unsigned long long;
#define lson (u << 1)
#define rson (lson | 1)
const int NR = 5e4;
struct Node{
    int l, r;
    LL Max, tag;
    int tme;
};
struct Seg{
    Node tr[(NR << 2) + 1];
    // inline void check(int u, int tme){
    //     if(tr[u].tme != tme){
    //         tr[u].Max = LLONG_MIN;
    //         tr[u].tag = LLONG_MIN;
    //         tr[u].tme = tme;
    //     }
    //     return ;
    // }
    void pushup(int u, int tme){
        if(tr[lson].tme != tme){
            tr[lson].Max = LLONG_MIN;
            tr[lson].tag = LLONG_MIN;
            tr[lson].tme = tme;
        }
        if(tr[rson].tme != tme){
            tr[rson].Max = LLONG_MIN;
            tr[rson].tag = LLONG_MIN;
            tr[rson].tme = tme;
        }
        tr[u].Max = max(tr[u].Max, max(tr[lson].Max, tr[rson].Max));
        return ;
    }
    void pushdown(int u, int tme){
        if(tr[u].tag != LLONG_MIN){
            if(tr[lson].tme != tme){
                tr[lson].Max = LLONG_MIN;
                tr[lson].tag = LLONG_MIN;
                tr[lson].tme = tme;
            }
            if(tr[rson].tme != tme){
                tr[rson].Max = LLONG_MIN;
                tr[rson].tag = LLONG_MIN;
                tr[rson].tme = tme;
            }
            tr[lson].Max = max(tr[lson].Max, tr[u].tag);
            tr[lson].tag = max(tr[lson].tag, tr[u].tag);
            tr[rson].Max = max(tr[rson].Max, tr[u].tag);
            tr[rson].tag = max(tr[rson].tag, tr[u].tag);
            tr[u].tag = LLONG_MIN;
        }
        return ;
    }
    void build(int u, int l, int r, int tme){
        tr[u] = Node{l, r, LLONG_MIN, LLONG_MIN, tme};
        if(l == r){
            return ;
        }
        int mid = (l + r) >> 1;
        build(lson, l, mid, tme);
        build(rson, mid + 1, r, tme);
        // pushup(u, tme);
        return ;
    }
    LL query(int u, int pos, int tme){
        if(tr[u].tme != tme){
            tr[u].Max = LLONG_MIN;
            tr[u].tag = LLONG_MIN;
            tr[u].tme = tme;
        }
        if(tr[u].l == pos && pos == tr[u].r){
            return tr[u].Max;
        }
        pushdown(u, tme);
        // pushup(u, tme);
        int mid = (tr[u].l + tr[u].r) >> 1;
        if(pos <= mid) return query(lson, pos, tme);
        if(pos > mid) return query(rson, pos, tme);
        return -1;
    }
    void modify(int u, int l, int r, LL del, int tme){
        if(tr[u].tme != tme){
            tr[u].Max = LLONG_MIN;
            tr[u].tag = LLONG_MIN;
            tr[u].tme = tme;
        }
        if(l <= tr[u].l && tr[u].r <= r){
            tr[u].Max = max(tr[u].Max, del);
            tr[u].tag = max(tr[u].tag, del);
            return ;
        }
        pushdown(u, tme);
        int mid = (tr[u].l + tr[u].r) >> 1;
        if(l <= mid) modify(lson, l, r, del, tme);
        if(mid < r) modify(rson, l, r, del, tme);
        pushup(u, tme);
        return ;
    }
}seg;
int a[NR + 10];
LL s[NR + 10];

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n;
    read(n);
    for(int i = 1;i <= n;++i){
        read(a[i]);
        s[i] = s[i - 1] + a[i];
    }
    int T;
    read(T);
    seg.build(1, 1, n, T + 1);
    while(T--){
        int lenl, lenr;
        read(lenl);
        read(lenr);
        for(int l = 1;l <= n;++l){
            for(int r = l + lenl - 1;r <= n && r <= lenr + l - 1;++r){
                seg.modify(1, l, r, s[r] - s[l - 1], T);
            }
        }
        ULL ans = 0;
        for(int i = 1;i <= n;++i){
            ans ^= ((ULL)i * (ULL)seg.query(1, i, T));
        }
        write(ans, '\n');
    }
    return 0;
}
/*
cd ~/query && g++ query.cpp -o query -O2 && ./query
*/