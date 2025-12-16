#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const int MAXN = 1e5 + 15;

int n;
ll m;

int x[MAXN], y[MAXN];

int main(){
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    int msum = 2e9;
    for(int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        msum = min(msum, x[i] + y[i]);
    }
    ll ans = 0;
    sort(x + 1, x + 1 + n);
    for(int i = 1, mxm = 0; i <= n; i++) {
        if(m >= x[i]) {
            m -= x[i];
            mxm = max(mxm, x[i] % msum);
            if(m % msum + mxm >= msum)ans = max(ans, i + m / msum * 2 + 1);
            else ans = max(ans, i + m / msum * 2);
        }else break;
    }
    cout << ans;
    return 0;
}