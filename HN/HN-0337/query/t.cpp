#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    int n = 5e4, q = 1024;
    int B = sqrt(n / q);
    cout << n * q * B + n * n / B << '\n';
}