#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 100005;
int n, m, x[N], y[N], f[N<<1], mx;

signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin >> n >> m;
    int mnprc = 0x3f3f3f3f3f3f3f3f;
    for(int i = 1; i <= n; i ++){
        cin >> x[i] >> y[i];
        mnprc = min(mnprc, x[i] + y[i]);
    }
    mx = (int)ceil(double(m) / double(mnprc)) * 4;
    memset(f, 0x3f, sizeof f);
    f[0] = 0;
    for(int i = 1; i <= n; i ++){
        for(int j = 2; j <= mx; j ++)
            f[j] = min(f[j], f[j-2] + x[i] + y[i]);
        for(int j = mx-1; j; j --)
            f[j] = min(f[j], f[j-1] + x[i]);
    }
    int ans = 0;
    for(int i = 0; i <= mx; i ++)
        if(f[i] <= m)
            ans = i;
    cout << ans << endl;
    return 0;
}
