#include <bits/stdc++.h>
using namespace std;

int a[100005], b[100005];
long long sum[100005];
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    long long m, cmin = 9e18, ans = 0, res, m2;
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >> a[i] >> b[i];
        cmin = min(cmin, 1ll * (a[i] + b[i]));
    }
    sort(a + 1, a + n + 1);
    for(int i = 1; i <= n; i++){
        sum[i] = sum[i - 1] + a[i];
    }
    for(int i = 0; i <= n; i++){
        res = 0; m2 = m;
        if(m2 < sum[i]){
            break;
        }
        m2 -= sum[i];
        res += i;
        res += (m2 / cmin) * 2;
        m2 %= cmin;
        ans = max(ans, res);
    }
    cout << ans;
    return 0;
}