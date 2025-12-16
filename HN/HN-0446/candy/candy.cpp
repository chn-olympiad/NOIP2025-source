#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ld long double
#define N (int)(1e5 + 5)
#define M (int)(1e6 + 5)
#define inf (int)(1e9)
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
int n;
ll w = 2 * inf, m, sum, ans;
ll x[N];
void solve(){
    n = read();
    scanf("%lld", &m);
    qwe(i, 1, n) scanf("%lld", &x[i]), w = min(w, x[i] + read());
    sort(x + 1, x + n + 1);
    ans = max(ans, (m / w) * 2);
    qwe(i, 1, n){
        sum += x[i];
        ans = max(ans, ((m - sum) / w) * 2 + i);
    }
    printf("%lld", ans);
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
//  T = read();
    while(T--) solve();
    return 0;
}
/*

Makka pakka :D
*/
