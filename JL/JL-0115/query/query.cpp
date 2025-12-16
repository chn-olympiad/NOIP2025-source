#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i, l, r) for(int i = (int)l; i <= (int)r; i++)
#define per(i, r, l) for(int i = (int)r; i >= (int)l; i--)
#define sz(s) (int)s.size()
#define PII pair<int, int>

const int N = 5e4 + 10;
int n, q;
int l, r;
__int128 a[N], mod = 1;

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    rep(i, 1, 64)
        mod *= 2;
    rep(i, 1, n) {
        char c;
        bool ok = 0;
        while(1) {
            scanf("%c", &c);
            if(c == '-') ok = 1;
            else if(c == ' ' || c == '/n') break;
            else
                a[i] = (a[i] + (c - '0')) * 10;
        }
    }
    scanf("%d", &q);
    rep(i, 1, q) {
        ll res = 0;
        scanf("%d%d", &l, &r);
        if(l == r)
            rep(j, 1, n)
                res ^= ((ll)(a[i] * i) % mod);
        printf("%lld", res);
        puts("");
    }
}
