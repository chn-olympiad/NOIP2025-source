#include<bits/stdc++.h>
using namespace std;
#define int long long
// #define DEBUG
#define rep(i, a, b) for(int i = (a) ; i <= (b) ; i++)
const int N = 2e6 + 10;
void read(int &x){
    int f = 1;
    x = 0;
    char ch = getchar();
    while(ch < '0' || ch > '9')
        f = (ch == '-' ? -1 : 1), ch = getchar();
    while(ch >= '0' && ch <= '9')
        x = (x << 1) + (x << 3) + (ch ^ 48), ch = getchar();
    x *= f;
}
int n, m;
int x[N], y[N];
int val[N], pre[N];
signed main(){
    #ifndef DEBUG
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    #endif 
    read(n);
    read(m);
    int ans = 0;
    int mn = 0x3f3f3f3f3f3f3f3f;
    rep(i, 1, n){
        read(x[i]), read(y[i]);
        mn = min(mn, x[i] + y[i]);
    }
    sort(x + 1, x + 1 + n);
    int tot = 0;
    ans = m / mn;
    ans *= 2;
    rep(i, 1, n){
        tot += x[i];
        if(tot > m) break;
        ans = max(ans, i + 2 * ((m - tot) / mn));
    }
    printf("%lld\n", ans);
    return 0;
}