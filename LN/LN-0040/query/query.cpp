#include <iostream>
#include <cstdio>
const int N = 5e4 + 7;
int a[N];
int s[N];
int main() {
    std::freopen("query.in", "r", stdin);
    std::freopen("query.out", "w", stdout);
    int n;
    std::cin >> n;
    for(int i = 1; i <= n; i++) std::cin >> a[i];
    for(int i = 1; i <= n; i++) s[i] = a[i] + s[i - 1];
    int q;
    std::cin >> q;
    while(q--) {
        int lj, rj;
        std::cin >> lj >> rj;
        unsigned long long resd[N];
        unsigned long long res[N];
        unsigned long long ans;
        for(int i = 1; i <= n; i++) {
            for(int j = i + lj - 1; j <= i + rj - 1; j++) {
                resd[i] += s[j] - s[i - 1];
                resd[j + 1] -= s[j] - s[i - 1];
            }
        }
        res[0] = 0;
        for(int i = 1; i <= n; i++) res[i] = res[i - 1] + resd[i];
        for(int i = 1; i <= n; i++) {
            ans ^= (res[i] * i);
        }
        std::cout << ans << '\n';
    }
    return 0;
}