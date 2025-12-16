#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 8005;
int t, n, m, p[N];
signed main() {
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> t;
    while (t--) {
        cin >> n >> m;
        for (int i = 2; i <= n; i++) cin >> p[i];
        cout << n*(n+2)/2 <<endl;
    }
    return 0;
}
