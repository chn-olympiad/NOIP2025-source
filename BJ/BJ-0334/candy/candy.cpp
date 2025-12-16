#include<bits/stdc++.h>
#define ll long long
#define pii pair<int, int>
#define piii pair<int, pii>
#define fi first
#define se second
#define sf se.fi
#define ss se.se
#define ls (i << 1)
#define rs (i << 1 | 1)
using namespace std;

const int N = 1e5 + 5;
int n;
ll m, mx, x[N], y[N], ans, mn, a[N], tp;
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> n >> m;
    mx = mn = 1e18;
    for (int i = 1; i <= n; ++i){
        cin >> x[i] >> y[i];
        mn = min(mn, x[i] + y[i]);
    }
    sort(x + 1, x + n + 1);
    for (int i = 1; i <= n; ++i){
        if (x[i] >= mn) break;
        if (m < x[i]) break;
        m -= x[i];
        ++ans;
        a[++tp] = x[i];
    }
    if (m >= mn){
        ll k = m / mn;
        ans += k * 2;
        m -= k * mn;
    }
    while(tp > 0){
        if (m + a[tp] >= mn){
            ++ans;
            m += a[tp] - mn;
            --tp;
        }
        else if (m + a[tp] + a[tp - 1] >= mn){
            m += a[tp] + a[tp - 1] - mn;
            tp -= 2;
        }
        else break;
    }
    cout << ans;
    return 0;
}
