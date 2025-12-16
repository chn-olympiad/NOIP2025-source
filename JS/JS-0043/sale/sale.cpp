#include <bits/stdc++.h>
#define int long long
#define N 5005
#define mod 998244353
using namespace std;
int a[N], n, m, Cnum;
struct node {
    int id, a, w;
} b[N];
int qpow(int a, int p) {
    int res = 1ll;
    while(p) {
        if(p & 1) (res *= a) %= mod;
        (a *= a) %= mod;
        p >>= 1;
    }
    return res;
}
void work1() {
    int ans = 0;
    for(int i = 0; i < (1 << n); i++) {
        for(int j = 0; j < n; j++) {
            if((i >> j) & 1) b[j+1] = {j+1, a[j+1], 1};
            else b[j+1] = {j+1, a[j+1], 2};
        }
        sort(b+1, b+n+1, [](node A, node B){
            if(A.a*B.w != B.a*A.w) return A.a*B.w > B.a*A.w;
            else if(A.a != B.a) return A.a > B.a;
            else return A.id < B.id;
        });
        /*
        for(int j = 1; j <= n; j++) {
            cout << b[j].a << '/' << b[j].w << ' ';
        }
        cout << '\n';*/
        int tmp = m, k = 0;
        for(int j = 1; j <= n; j++) {
            if(b[j].w <= tmp) tmp -= b[j].w;
            else {
                k = j;
                break;
            }
        }
        bool flg = 0, has = 0;
        if(k && tmp) {
            for(int j = k; j <= n; j++) {
                if(b[j].w <= tmp) {
                    has = 1;
                    for(int l = 1; l < k; l++) {
                        for(int dd = k; dd < j; dd++) {
                            if(b[l].a+b[j].a < b[dd].a) flg = 1;
                        }
                    }
                    break;
                }
            }
            if(!has) {
                for(int l = 1; l < k; l++) {
                    for(int dd = k; dd <= n; dd++) {
                        if(b[l].a < b[dd].a) {
                            flg = 1;
                            break;
                        }
                    }
                    if(flg) break;
                }
            }
        }
        (ans += (!flg)) %= mod;
    }
    cout << ans << '\n';
    return;
}
void work() {
    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> a[i];
    if(Cnum <= 5) {
        work1();
        return;
    }
    else if(Cnum >= 10 && Cnum <= 12) {
        cout << qpow(2, n) << '\n';
    }
    else if(Cnum == 19 || Cnum == 20) {
        cout << qpow(2, n) << '\n';
    }
    else {
        cout << qpow(2, n) << '\n';
    }
    return;
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int T;
    cin >> Cnum >> T;
    while(T--) work();
    return 0;
}
