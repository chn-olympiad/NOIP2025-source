#include <bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=1e5;
int n, m;
struct node{
    int x, y;
}a[MAXN +5];
signed main() {
    #ifndef LOCAL
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    #else
    freopen("./candy/candy7.in", "r", stdin);
    // freopen(".out", "w", stdout);
    double STTT = clock();
    #endif
    scanf("%lld%lld",&n, &m);
    int mn = 1000000000000;
    for (int i =1; i<=n;++i ) {
        scanf("%lld%lld",&a[i].x,&a[i].y);
        mn = min(mn,a[i].x + a[i].y);
    }
    sort(a+1, a+1+n, [](node a, node b) {
        return a.x<b.x;
    });
    int sum = 0;
    int ans = m / mn * 2;
    for (int i = 1; i <= n; ++i) {
        sum += a[i].x;
        ans = max(ans, i + (m - sum) / mn * 2);
    }
    cout<<ans;
    #ifdef LOCAL
    double EDDD = clock();
    cerr<<fixed<<setprecision(3)<<endl<<(EDDD - STTT) /CLOCKS_PER_SEC<<"ms"<<endl;
    #endif
    return 0;
}