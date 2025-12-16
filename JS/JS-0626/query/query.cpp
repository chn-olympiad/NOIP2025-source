#include <iostream>
#include <vector>
#include <algorithm>

int n, q;

using L=long long;

L a[(int)5e4+3], sum[(int)5e4+3];

long long check(int l, int r, int i) {
    long long res=-5e15;
    for(int len=l; len<=r; len++) {
        for(int beg=std::max(i-len+1, 1); beg <= i; beg++) {
            if(beg+len-1 <= n) res=std::max(res, sum[beg+len-1]-sum[beg-1]);
        }
    }
    return res;
}

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cin >> n;
    for(int i=1;i<=n;i++) std::cin >> a[i], sum[i]=sum[i-1]+a[i];
    std::cin >> q;
    for(int l, r; q--; ) {
        std::cin >> l >> r;
        unsigned long long ans=0;
        for(int i=1; i<=n; i++) {
            // std::cout << i << ':' << check(l, r, i) << '\n';
            ans ^= check(l, r, i)*i;
        }
        std::cout << ans << '\n';
    }
}
