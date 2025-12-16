#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long
const int N = 5e3 + 7;
int a[N];
int tn[N];
int v2[N];
int v1[N];
int s2[N];
int s1[N];
class pr {
    public:
        int val;
        int prs;
        friend bool operator < (pr a, pr b) {
            int rta, rtb;
            if(a.prs == 1) rta = a.val * 2;
            else rta = a.val;
            if(b.prs == 1) rtb = b.val * 2;
            else rtb = b.val;
            if(rta != rtb) return rta > rtb;
            else return a.val > b.val;
        }
}spr[N];
int pow(int a, int b) {
    int res = 1;
    for(int i = 1; i <= n; i++) res = res * a % 998244353;
    return res;
}
signed main() {
    std::freopen("sale.in", "r", stdin);
    std::freopen("sale.out", "w", stdout);
    int c;
    int t;
    std::cin >> c >> t;
    while(t--) {
        int n, m;
        std::cin >> n >> m;
        for(int i = 1; i <= n; i++) std::cin >> a[i];
        if(c <= 5) {
            int cnt = 0;
            for(int i = 0; i < (1 << n); i++) {
                int cop = i;
                for(int j = 1; j <= n; j++) {
                    if(cop & 1) tn[j] = 2;
                    else tn[j] = 1;
                    cop = (cop >> 1);
                }
                int p1 = 1;
                int p2 = 1;
                for(int j = 1; j <= n; j++) {
                    if(tn[j] == 2) v2[p2++] = a[j];
                    else v1[p1++] = a[j];
                }
                std::sort(v1 + 1, v1 + p1, std::greater<int>());
                std::sort(v2 + 1, v2 + p2, std::greater<int>());
                for(int j = 1; j <= n; j++) s1[j] = s1[j - 1] + v1[j];
                for(int j = 1; j <= n; j++) s2[j] = s2[j - 1] + v2[j];
                long long mx = -1;
                //for(int j = 1; j < p1; j++) std::cout << s1[j] << ' ';
                //std::cout << '\n';
                //for(int j = 1; j < p2; j++) std::cout << s2[j] << ' ';
                //std::cout << '\n';
                for(int j = 0; j < p2; j++) {
                    long long res = 0;
                    if(j * 2 <= m) {
                        //std::cout << i << '\n';
                        res = s2[j] + s1[std::min(m - j * 2, p1 - 1)];
                        //std::cout << res << " tst\n";
                    }
                    //std::cout << res << " it is test\n";
                    mx = std::max(mx, res);
                }
                for(int j = 1; j <= n; j++) {
                    spr[j].val = a[j];
                    spr[j].prs = tn[j];
                }
                std::sort(spr + 1, spr + 1 + n);
                int cur = m;
                long long ppt = 0;
                for(int j = 1; j <= n; j++) {
                    if(spr[j].prs <= cur) {
                        cur -= spr[j].prs;
                        ppt += spr[j].val;
                    }
                }
                //std::cout << i << ' ' << mx << ' ' << ppt << '\n';
                if(ppt == mx) {
                    cnt++;
                }
            }
            std::cout << cnt % 998244353 << '\n';
        }
    }
    return 0;
}