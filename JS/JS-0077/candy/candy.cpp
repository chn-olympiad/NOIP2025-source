#include<bits/stdc++.h>
using namespace std;

#define int long long

int n, m, res, a[100010], b[100010];

signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++)
        cin >> a[i] >> b[i], b[i] += a[i];
    sort(b + 1, b + n + 1), sort(a + 1, a + n + 1);
    for(int i = 1; i <= n; i++){
        a[i] += a[i - 1];
        res = max(res, ((m - a[i]) / b[1]) * 2 + i);
    }
    cout << max(res, m / b[1] * 2) << endl;
    return 0;
}