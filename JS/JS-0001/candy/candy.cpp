#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair <int, int> pii;
typedef pair <ll, ll> pll;
typedef long double ld;
const int MOD = 998244353;
#define len(x) ((int)((x).size()))
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

int n;
ll m;
int x[100005], y[100005];
ll sum[100005];

int main(){
    assert(freopen("candy.in", "r", stdin));
    assert(freopen("candy.out", "w", stdout));

    cin >> n >> m;
    int mn = 2e9;
    for (int i = 0; i < n; i++){
        cin >> x[i] >> y[i];
        mn = min(mn, x[i] + y[i]);
    }

    sort(x, x + n);
    for (int i = 0; i < n; i++) sum[i + 1] = sum[i] + x[i];

    ll ans = 0;
    for (int i = 0; i <= n; i++){
        if (sum[i] <= m){
            ans = max(ans, i + (m - sum[i]) / mn * 2);
        }
    }
    cout << ans << endl;

    return 0;
}
// chennie bless me