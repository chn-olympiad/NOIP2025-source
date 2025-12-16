#include <bits/stdc++.h>
using namespace std;

#define L(i, j, k) for(int i = (j), _e = (k); i <= _e; ++i)
#define R(i, j, k) for(int i = (j), _e = (k); i >= _e; --i)
#define db(...) fprintf(stderr, __VA_ARGS__)
typedef long long ll; typedef pair<int, int> pii;

constexpr int N = 1005;
int n, m;

void solve() {
    cin >> n >> m;
    L(i, 2, n) {
        int p; cin >> p;
    }
    cout << n - 1 << '\n';
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0);
    int t; cin >> t;
    while (t--) solve();
}
