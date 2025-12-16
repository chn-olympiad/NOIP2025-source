//#define DBG
#define let const auto
#define ll long long int
#define MD 998244353LL
#ifdef DBG
#include <iostream>
#else
#include <fstream>
namespace std {
    ifstream cin("sale.in");
    ofstream cout("sale.out");
}
#endif

inline ll mpow2(ll x) {
    ll n = 1LL<<62;
    ll res = 1;
    while(n) {
        res*=res;
        if(x&n) {
            res <<= 1;
            res %= MD;
        }
        n>>=1;
        res %= MD;
    }
    return res;
}

int main() {
    int N, n, m, nl;
    std::cin >> N;
    while(N--) {
        std::cin >> n >> m;
        for(int i = 0; i < n; i++) {
            std::cin >> nl;
        }
        std::cout << mpow2(n) << '\n';
    }
    return 0;
}