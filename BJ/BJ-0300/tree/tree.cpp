#include <bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,p;
signed main () {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> t;
    while (t--) {
        cin >> n >> m;
        for (int i = 1;i < n;i++) {
            cin >> p;
        }
        if (n == 1) {
            cout << 1 << endl;
        } else {
            cout << n + 1 << endl;
        }
    }
    return 0;
}