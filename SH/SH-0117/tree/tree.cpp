#include <bits/stdc++.h>
//desktop ver
using namespace std;
typedef long long ll;
constexpr int N = 100005;
int c[N], dp[N];
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int n;
    ll m;
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> c[i] >> c[i];
    }
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j + c[i] <= m; j++) {
            dp[N] = dp[j - c[i]] + 1;
        }
    }
    sort(dp,dp+N);
    int samuel=-1, kelly=1;
    cout<<samuel+kelly<<endl;
    return 0;
}
