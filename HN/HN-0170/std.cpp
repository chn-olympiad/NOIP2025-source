#include<bits/stdc++.h>
#define int long long
#define pii pair<int, int>
#define pb push_back
#define mp make_pair
#define fi first
#define se second
using namespace std;

inline void read(int &x){
    x=0;int f=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
    while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+(c-'0');c=getchar();}
    x*=f;
}
inline void write(int x){
    if(x<0){putchar('-');x=-x;}
    if(x<10){putchar(x+'0');return ;}
    write(x/10);putchar(x%+10+'0');
}
inline void print(int x){write(x);putchar('\n');}

const int N = 5e5 + 10, mod = 998244353, p = 3;

int a[N];
int n, m;

struct SGT{
    struct Tr{
        int tag, sum;
        int ls, rs;
    }tr[N << 2];
    int tot = 0;
    #define ls tr[x].ls
    #define rs tr[x].rs
    #define mid (l + r >> 1)
    void pushup(int x){}
    void pushdown(int x){}
    void change(int &x, int l, int r, int L, int R, int w){
        if(!x) x=++tot;
        if(L <= l && r <= R){
            return ;
        }
        pushdown(x);
        if(mid >= L) change(ls, l, mid, L, R, w);
        if(mid < R) change(rs, mid + 1, r, L, R, w);
        pushup(x);
    }
    int query(int x, int l, int r, int L, int R){
        if(!x) return 0;
        if(L <= l && r <= R) return tr[x].sum;
        int res = 0;
        if(mid >= L) res = max(res, query(ls, l, mid, L, R));
        if(mid < R) res = max(res, query(rs, mid + 1, r, L, R));
        return res;
    }
    #undef ls
    #undef rs
    #undef mid
};

struct MATH{
    int fac[N], inv[N], ifac[N];
    MATH(){
        fac[0] = ifac[0] = 1;
        for(int i = 1; i < N; i++) fac[i] = fac[i - 1] * i % mod;;
        ifac[N - 1] = qpow(fac[N - 1], mod - 2);
        for(int i = N - 2; i >= 1; i--) ifac[i] = ifac[i + 1] * (i + 1) % mod;
    }
    int qpow(int a, int b){int r = 1;while(b){if(b & 1) r = r * a % mod;b >>= 1;a = a * a % mod;}return r;}
    int C(int n, int m){
        if(n < 0 || m < 0 || n < m) return 0;
        return fac[n] * ifac[m] % mod * ifac[n - m] % mod;
    }    
}s;

signed main(){
    print(s.fac[5]);
    return 0;
}
//I have used SSH. :)
//!noip@Nov29,2025:dream