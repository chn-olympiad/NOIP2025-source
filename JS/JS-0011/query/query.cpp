#include <iostream>
#include <string.h>
using namespace std;
int n, q;
int a[50005];
int ql[50005], qr[50005];
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    cin >> q;
    for (int i = 1; i <= q; i++) {
        cin >> ql[i] >> qr[i];
    }
    return 0;
}