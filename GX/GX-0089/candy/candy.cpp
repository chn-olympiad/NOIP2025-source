#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll N = 1e5+7;
const ll M = 0x3f3f3f3f3f3f3f3f;

ll n, m;
pair<int, int> a[N];
ll pre[N];
ll sum, ans;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> a[i].first >> a[i].second;
    sort(a+1, a+n+1);
    ll min_sum = M, idx;
    for(int i = 1; i <= n; i++) {
        pre[i] = pre[i-1] + a[i].first;
        ll tmp = a[i].first + a[i].second;
        if(min_sum > tmp) min_sum = tmp, idx = i;
    }
    ll k = m/min_sum;
    sum += k * min_sum;
    ans += k * 2;
    for(int i = 1; i < idx; i++) {
        sum += a[i].first;
        if(sum > m) { sum -= a[i].first; break; };
        ans++;
        if(i % 2 == 0) {
            if(pre[i] - pre[i-2] <= min_sum) sum -= min_sum, ans -= 2;
        }
    }
    ans += ((m-sum)/min_sum) * 2;
    sum += (m-sum)/min_sum * min_sum;
    ans += ((m-sum)/a[idx].first);
    cout << ans << '\n';

    return 0;
}
