#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ld long double
#define N (int)(5e4 + 5)
#define M (int)(1e6 + 5)
#define inf (ll)(1e18)
#define mod (int)(1e9 + 7)
#define qwe(i, l, r) for(int i = l; i <= r; i++)
#define ewq(i, r, l) for(int i = r; i >= l; i--)
#define P pair<int, int>
#define MP make_pair
#define fi first
#define se second
using namespace std;
int T = 1;
inline int read(){
    int x = 0, f = 1;
    char ch = getchar();
    while(ch < '0' || '9' < ch){
        f = ch == '-' ? -f : f;
        ch = getchar();
    }
    while('0' <= ch && ch <= '9'){
        x = (x << 3) + (x << 1) + (ch ^ 48);
        ch = getchar();
    }
    return x * f;
}
int n, q, l, r;
ll k;
ull ans;
int a[N];
ll s[N];
void solve(){
    n = read();
    qwe(i, 1, n) a[i] = read(), s[i] = s[i - 1] + (ull)a[i];
    q = read();
    while(q--){
        l = read(), r = read();
        ans = 0;
        qwe(i, 1, n){
            k = -inf;
            qwe(len, l, r){
                qwe(L, max(1, i - len + 1), i){
                    int R = min(n, L + len - 1);
                    k = max(k, s[R] - s[L - 1]);
                }
            }
            ans ^= ((ull)i * k);
        }
        printf("%llu\n", ans);
    }
}
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
//  T = read();
    while(T--) solve();
    return 0;
}
/*

Makka pakka :D
*/
