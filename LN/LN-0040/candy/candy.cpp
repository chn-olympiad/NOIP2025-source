#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long
const int N = 1e5 + 7;
long long ax[N];
long long sx[N];
long long ay[N];
long long axy[N];
signed main() {
    std::freopen("candy.in", "r", stdin);
    std::freopen("candy.out", "w", stdout);
    int n, m;
    std::cin >> n >> m;
    for(int i = 1; i <= n; i++) std::cin >> ax[i] >> ay[i];
    for(int i = 1; i <= n; i++) axy[i] = ax[i] + ay[i];
    std::sort(axy + 1, axy + 1 + n);
    std::sort(ax + 1, ax + 1 + n);
    for(int i = 1; i <= n; i++) sx[i] = sx[i - 1] + ax[i];
    long long ans = -1;
    for(int i = 0; i <= n; i++) {
        int val = 0;
        int rem = m - sx[i];
        int val2 = 2 * (rem / axy[1]);
        val = i + val2;
        ans = std::max(val, ans);
    }
    std::cout << ans << '\n';
    return 0;
}