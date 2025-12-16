#include<bits/stdc++.h>
using namespace std;
#define int long long
int n, m;
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> n >> m;
    vector<int> vec;
    int mn = 1e18;
    for(int i = 1; i <= n; i++){
        int x, y;
        cin >> x >> y;
        mn = min(mn, x+y);
        vec.emplace_back(x);
    }
    sort(vec.begin(), vec.end());
    int ans = 0;
    int cost = 0;
    for(int i = 0; i <= n && cost <= m; i++){
        ans = max(ans, i + (m-cost) / mn * 2);
        if(i < n)cost += vec[i];
    }
    cout << ans << "\n";
    return 0;
}