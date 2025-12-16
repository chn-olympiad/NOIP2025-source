#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 5;
int n;ll m, pre[N];
pair<ll, bool>p[N];
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        ll x, y;
        cin >> x >> y;
        p[i << 1] = {x, 0}, p[i * 2 - 1] = {x + y, 1};
    }
    n *= 2;
    sort(p + 1, p + n + 1);
    ll ans = 0;
    int pos = 1;
    for(;pos <= n;pos++){
        pre[pos] = pre[pos - 1] + p[pos].first;
        if(p[pos].second == 1)break;
    }
    for(int i = 0;i < pos;i++){
        ans = max(ans, i + (m - pre[i]) / p[pos].first * 2);
    }
    cout << ans;
    return 0;
}