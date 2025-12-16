#include<bits/stdc++.h>
using namespace std;
#define int long long
#define il inline
#define rg register
#define vi std::vector<int>
#define L(i, a, b) for (rg int i = (a); i <= (b); i++)
#define R(i, a, b) for (rg int i = (a); i >= (b); i--)
#define rep(i, a) for (rg auto i : (a))
const int N = 3e5 + 5, M = 21, p = 1e9 + 7, inf = 8e18;
namespace zrh{
    int n, m;
    struct node{
        int x, y, id;
        il bool operator < (node z) const{
            if (x + y == z.x + z.y) return x < z.x;
            return x + y < z.x + z.y;
        }
    }a[N];
    struct xyx{
        int id; double v;
        il bool operator < (xyx x) const{
            return v < x.v;
        }
    }b[N];
    il void slv(){
        std::cin >> n >> m; L(i, 1, n) std::cin >> a[i].x >> a[i].y, a[i].id = i;
        sort(a + 1, a + n + 1); int ps = a[1].id, xx = a[1].x, ans = 0;
        b[1] = {ps, (a[1].x + a[1].y) / 2.0}; L(i, 2, n) b[i] = {a[i].id, (double)a[i].x};
        sort(b + 1, b + n + 1); int fl = 0; vi lst;
        L(i, 1, n){
            if (fl && b[i].v >= xx){
                if (m >= xx) m -= xx, ans++;
            }
            if (b[i].id == ps){
                while(m >= 2 * b[i].v) m -= 2 * b[i].v, ans += 2;
                fl = 1;
                while((int)lst.size() > 0 && m + lst.back() >= 2 * b[i].v) m += lst.back(), ans--, m -= 2 * b[i].v, ans += 2, lst.pop_back();
                if (b[i].v >= xx){
                    if (m >= xx) m -= xx, ans++;
                }
            }
            else{
                if (m >= b[i].v) m -= b[i].v, ans++, lst.push_back(b[i].v);
            }
        }
        std::cout << ans;
    }
} signed main(){
    freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
    return zrh::slv(), 0;
}
// g++ candy.cpp -o candy -std=c++14 "-Wl,--stack=512000000" -O2 -Wall -Wextra -Wshadow;if($?){./candy}