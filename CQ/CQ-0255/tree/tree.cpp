#include <bits/stdc++.h>
using namespace std;
const int N = 8e3 + 5;
vector<int> g[N];
void solve() {
    int n, m;
    cin >> n >> m;
    for (int i = 2; i <= n; i++) {
        int x;
        cin >> x;
        g[x].push_back(i);
    }
    if (n <= 7) {

    }
}
int main() { 
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while (T--)
        solve();
    return 0;
}