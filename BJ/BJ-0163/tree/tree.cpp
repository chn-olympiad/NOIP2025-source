#include <iostream>
using namespace std;

int n, m, fa[8001];

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while (T--) {
        cin >> n >> m;
        for (int i = 2; i<= n; i++) {
            cin >> fa[i];
        }
        if (m == 2) {
            cout << n + 1 << endl;
        }
        else if (m == 1) {
            cout << 1 << endl;
        }
    }
    return 0;
}
