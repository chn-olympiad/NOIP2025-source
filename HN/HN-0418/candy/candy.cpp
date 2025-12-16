#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5;
int n, m, minn, ans, sum;
struct Node{
    int a, b;
}a[N];
bool cmp (Node a, Node b){
    return a.a < b.a;
}
signed main (){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> m;
    minn = 1000000000000000;
    for (int i = 1; i <= n; ++ i){
        cin >> a[i].a >> a[i].b;
        minn = min(minn, a[i].a + a[i].b);
    }
    sort(a + 1, a + n + 1, cmp);
    ans = 2ll * (m / minn);
    for (int i = 1; i <= n; ++ i){
        sum += a[i].a;
        if (sum > m) break;
        ans = max(ans, i + 2ll * ((m - sum) / minn));
    }
    cout << ans << '\n';
    return 0;
}
