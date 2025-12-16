#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5;
unsigned long long M = (1 << 64);

unsigned long long n, a[N], m;

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    cin >> m;
    while (m--) {
        int l, r;
        cin >> l >> r;
        cout << a[l] + M << '\n';
    }

    return 0;
}
