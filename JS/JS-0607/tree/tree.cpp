#include <bits/stdc++.h>
#define int long long
#define rep(i, n) for(int i = 1; i <= n; i++)
using namespace std;
const int N = 8000 + 10, INF = 9e18, mod = 998244353;
int t, a[N];
signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        rep(i, n - 1) cin >> a[i];
        cout << (n - 1) + 2 << '\n';
    }
    return 0;
}
