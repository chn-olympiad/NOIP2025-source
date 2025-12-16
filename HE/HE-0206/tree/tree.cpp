#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define space ' '
int n, q, a[50005], L, R;
int main() {
//    freopen("tree.in", "r", stdin);
//    freopen("tree.out", "w", stdout);
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
    cin >> q;
    while (q--) {
        cin >> L >> R;
        cout << (L * R) - 1 << endl;
    }
    return 0;
}
