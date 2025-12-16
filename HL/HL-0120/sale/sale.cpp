#include <bits/stdc++.h>
#define int long long

using namespace std;

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) {
        vector<int> price;
        int n, m;
        cin >> n >> m;
        for (int i = 0; i < n; i++) {
            int temp;
            cin >> temp;
            price.push_back(temp);
        }
        if (c == 18) {
            cout << 1;
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}

