//#define DBG
#define let const auto
#define ll long long int
#define ull unsigned long long int

#ifdef DBG
#include <iostream>
#else
#include <fstream>
namespace std {
    ifstream cin("query.in");
    ofstream cout("query.out");
}
#endif
#include <queue>

ll a[50005];
ll s[50005];
struct Rng {
    int l, r;
    ll val;
    Rng(int nl, int nr, ll nv) : l(nl), r(nr), val(nv) {}
    bool operator<(const int idx) const {
        return r < idx;
    }
    bool operator<(const Rng &y) const {
        return val < y.val;
    }
};

int main() {
    int n;
    std::cin >> n;
    for(int i = 1; i <= n; i++) {
        std::cin >> a[i];
        s[i] = s[i-1] + a[i];
    }
    int q, L, R;
    std::cin >> q;
    while(q--) {
        std::cin >> L >> R;
        std::priority_queue<Rng> rngs;
        ull t = 0;
        for(int i = 1; i <= n; i++) {
            for(int j = i + L - 1; j <= n && j <= i + R - 1; j++) {
                rngs.push(Rng(i, j, s[j] - s[i-1]));
                #ifdef DBG
                std::cerr << "\033[1;34m[" << i << "," << j << "]: "<< s[j] - s[i-1] << "\033[0;0m\n";
                #endif
            }
            while(rngs.top() < i) rngs.pop();
            #ifdef DBG
            std::cerr << "\033[1;32m" << i << ": "<< rngs.top().val << "\033[0;0m\n";
            #endif
            t ^= i*rngs.top().val;
        }
        std::cout << t << '\n';
    }
    return 0;
}