#include <bits/stdc++.h>
using namespace std;
#define int long long
inline void pre() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    return ;
}
namespace VAL {
    int n, m;
    int ans, cnt, mini;
    struct node {
        int a, b;
    }a[1000005];
    bool cmp(node x, node y) {
        if(x.a + x.b == y.a + y.b)
            return x.a < y.a;
        return (x.a + x.b) < (y.a + y.b);
    }
}
using namespace VAL;
signed main() {
    pre();
    cin >> n >> m;
    for(int i = 1; i <= n; i ++)
        cin >> a[i].a >> a[i].b;
    sort(a + 1, a + 1 + n, cmp);
    mini = a[1].a + a[1].b;
    for(int i = 1; i <= n; i ++)
        if(a[i].a * 2 < mini) {
            ans ++;
            m -= a[i].a;
        }
    cnt = m / mini;
    ans += cnt * 2;
    m -= cnt * mini;
    if(m >= a[1].b)  ans ++;
    cout << ans << "\n";
    return 0;
}
/*
int
main
signed
long long
vector
push_back
pop
clear
sort
return
for
namespace
*/