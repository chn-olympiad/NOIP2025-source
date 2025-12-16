#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int x[100010];
int n;
ll m;

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    cin >> n >> m;
    int mnx = 2e9, mntot = 2e9+8, tx = 0;
    for (int i = 1, y; i <= n; i++){
        cin >> x[i] >> y;
        mnx = min(mnx, x[i]);
        int tot = x[i] + y;
        if (tot < mntot){
            mntot = tot;
            tx = x[i];
        }else if (tot == mntot){
            tx = min(tx, x[i]);
        }
    }

    if (mnx > m){
        cout << 0;
        return 0;
    }else if (mnx == m){
        cout << 1;
        return 0;
    }
    sort(x+1, x+n+1);
    int idx = upper_bound(x+1, x+n+1, mntot/2)-x-1;
    for (int i = 1; i <= idx; i++){
        m -= x[i];
    }

    ll cnt = idx + 2*(m / mntot);
    m = m % mntot;
    if (m >= tx) cnt++;
    cout << cnt;
    return 0;
}
