#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<ll,ll> pii;
ll n, m;
pii a[100009];

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(ll i = 1; i <= n; i++) cin >> a[i].first >> a[i].second;
    sort(a+1, a+n+1, [](const pii& x, const pii& y) {return x.first+x.second < y.first+y.second || (x.first+x.second == y.first+y.second && x.first < y.first);});
    ll bst = a[1].first+a[1].second;
    sort(a+1, a+n+1);
    ll ans = 0;
    ll pre = 0;
    for(ll i = 1; i <= n; i++) {
        if(pre+a[i].first < bst) {
            pre = a[i].first;
            ans++;
            if(m < a[i].first) {
                cout << ans << endl;
                return 0;
            }
            m -= a[i].first;
        }
        else break;
    }
    ll d = m/bst;
    ans += d*2;
    m -= d*bst;
    if(m+pre >= bst) ans++;
    cout << ans << endl;
    return 0;
}