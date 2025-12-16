#include<bits/stdc++.h>
#define ll long long
#define ft first
#define sd second
#define pii pair<int, int>
#define pll pair<ll, ll>
using namespace std;
int n;
ll m, mn2 = 3000000000000000000ll;
vector<ll> v;
ll cnt, sum, ans;
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        ll x, y;
        cin >> x >> y;
        v.push_back(x);
        mn2 = min(mn2, x + y);
    }
    sort(v.begin(), v.end());
    ans = m / mn2 * 2;
    for(ll x : v) {
        sum += x;
        cnt++;
        if(sum > m) {
            break;
        }
        ans = max(ans, cnt + (m - sum) / mn2 * 2);
    }
    cout << ans << endl;
    return 0;
}
