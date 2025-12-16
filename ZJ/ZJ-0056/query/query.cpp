#include <bits/stdc++.h>
using namespace std;

const int N = 5050;

int n, a[N], q, sm[N];

int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        sm[i] = sm[i - 1] + a[i];
    }
    cin >> q;
    for (int i = 1; i <= q; i++) {
        
    }
    return 0;
}