#define let const auto
#define var auto
#define ll long long int

#ifdef DBG
#include <iostream>
#else
#include <fstream>
namespace std {
    ifstream cin("candy.in");
    ofstream cout("candy.out");
}
#endif
#include <queue>
#include <algorithm>
#include <limits.h>

ll v[100005];

int main() {
    int n;
    ll m;
    std::cin >> n >> m;
    ll v2;
    ll m2 = LLONG_MAX;
    for(register int i = 0; i < n; ++i) {
        std::cin >> v[i] >> v2;
        let t2 = v[i]+v2;
        if(t2 < m2) m2 = t2;
    }
    var cnt = 0LL;
    std::sort(v, v+n);
    register int i;
    for(i = 0; i < n;) {
        #ifdef DBG
        std::cerr << "\033[1;32mi = " << i << "; v[i] = " << v[i] << "; v[i+1] = " << v[i+1] << "; m = " << m << "; cnt = " << cnt << "\033[0;0m\n";
        #endif
        if(i+1>=n) {
            break;
        } else if (v[i] + v[i+1] < m2 && m >= v[i] + v[i+1]) {
            cnt += 2;
            m -= v[i] + v[i+1];
            i += 2;
        } else break;
    }
    #ifdef DBG
    std::cerr << "\033[1;34mm2 = " << m2 << "\033[0;0m\n";
    #endif
    cnt += (m/m2)*2;
    m %= m2;
    for(; i<n; i++) {
        #ifdef DBG
        std::cerr << "\033[1;33mi = " << i << "; v[i] = " << v[i] << "; m = " << m << "; cnt = " << cnt << "\033[0;0m\n";
        #endif
        if(v[i] <= m) {
            #ifdef DBG
            std::cerr << "\033[1;33mSELECTED\033[0;0m\n";
            #endif
            m -= v[i];
            ++cnt;
        } else break;
    }
    std::cout << cnt << '\n';
    return 0;
}