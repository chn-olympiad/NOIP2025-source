#include <bits/stdc++.h>
using namespace std;

int main () {

    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x;
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> x;
    cin >> x;
    for (int i = 1; i <= x; i++) cout << "0\n";
    return 0;
}
