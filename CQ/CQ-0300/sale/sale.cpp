#include<bits/stdc++.h>
using namespace std;
#define int long long
#define il inline
#define rg register
#define vi std::vector<int>
#define L(i, a, b) for (rg int i = (a); i <= (b); i++)
#define R(i, a, b) for (rg int i = (a); i >= (b); i--)
#define rep(i, a) for (rg auto i : (a))
const int N = 3e5 + 5, M = 21, p = 998244353, inf = 8e18;
namespace zrh{
	int n, m;
    il int mpw(int a, int b, int p){
        int ret = 1;
        while(b){
            if (b & 1) ret = 1LL * ret * a % p;
            a = 1LL * a * a % p;
            b >>= 1LL;
        }
        return ret;
    }
    il void slv(){ int c, t = 1; std::cin >> c >> t; while(t--){
    	std::cin >> n >> m;
        std::cout << mpw(2, n, p) << "\n";
	}
    }
} signed main(){
    freopen("sale.in", "r", stdin); freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
    return zrh::slv(), 0;
}
// g++ sale.cpp -o sale -std=c++14 "-Wl,--stack=512000000" -O2 -Wall -Wextra -Wshadow;if($?){./sale}