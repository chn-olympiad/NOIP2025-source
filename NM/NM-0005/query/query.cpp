#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int MAXN = 5e4+5;
const ll INF = 0x3f3f3f3f3f3f3f3f;
template <class T>
void read(T& x){
    x = 0;
    int t = 1;
    char ch = getchar();
    while (ch > '9' || ch < '0'){
        if (ch == '-') t = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9'){
        x = (x * 10) + (ch - '0');
        ch = getchar();
    }
    x *= t;
}
int n, q;
ll a[MAXN], s[MAXN];
void out(ull x){
    if (x > 9) out(x / 10);
    putchar(x % 10 + '0');
}
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    //freopen("query5.in", "r", stdin);
    //freopen("query.out", "w", stdout);
    read(n);
    for (int i = 1; i <= n; ++i) read(a[i]);
    read(q);
    for (int i = 1; i <= n; ++i) s[i] = s[i - 1] + a[i];
    while (q--) {
        int L, R;
        ull outans = 0;
        read(L), read(R);
        for (int i = 1; i <= n; ++i){
            ll buf = -INF;
            for (int len = L; len <= R; ++len){
                for (int nl = max(1, i - len + 1); nl + len - 1 <= n && nl <= i; ++nl){
                    int nr = nl + len - 1;
                    buf = max(buf, s[nr] - s[nl - 1]);
                }
            }
            outans ^= (ull(i) * ull(buf));
        }
        out(outans);
        putchar('\n');
    }
    return 0;
}

