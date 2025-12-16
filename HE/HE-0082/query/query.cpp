#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define file(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout);

const int N = 5e4 + 5;

int n, q;
unsigned long long a[N];

int main() {
    file("query");
    ios :: sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; ++ i) cin >> a[i];
    cin >> q;
    while (q --) {
        int l, r;
        cin >> l >> r;
        unsigned long long x = 0;
        for (int i = 1; i <= n; ++ i) {
            x ^= (a[i] * i);
        }
        cout << x << endl;
    }
    return 0;
}