/*
g++ query.cpp -o query -O2 -std=c++14 -static -pedantic -Wall
*/

#include <bits/stdc++.h>
using namespace std;
int n, q, a[50010], L[1100], R[1100];
namespace S1 {
    constexpr int inf = 1e9;
    int s[50010];
    int mx[3010][3010];
    void sol1(){
        for (int i = 1; i <= n; ++i)s[i] = s[i - 1] + a[i];
        for (int i = 1; i <= q; ++i)[](int L, int R){
            for (int l = 1; l <= n; ++l)fill(mx[l] + l, mx[l] + n + 1, -inf);
            for (int ll = R; ll; --ll){
                if (ll >= L)
                    for (int l = 1, r = ll; r <= n; ++l, ++r)
                        mx[l][r] = max(mx[l][r], s[r] - s[l - 1]);
                for (int l = 1, r = ll; r <= n; ++l, ++r){
                    mx[l][r - 1] = max(mx[l][r - 1], mx[l][r]);
                    mx[l + 1][r] = max(mx[l + 1][r], mx[l][r]);
                }
            }
            unsigned long long rs = 0;
            for (int i = 1; i <= n; ++i)rs ^= (1ll * i * mx[i][i]);
            cout << rs << "\n";
        }(L[i], R[i]);
        exit(0);
    }
}
namespace S2 { // sam4
    long long s[50010];
    int id[50010];
    long long v[50010];
    void sol2(){
        for (int i = 1; i <= n; ++i)s[i] = s[i - 1] + a[i];
        for (int i = 1; i <= q; ++i)[](int L){
            unsigned long long rs = 0;
            int hd = 1, tl = 0;
            for (int i = 1; i <= n; ++i){
                if (hd <= tl && id[hd] == i - L)++hd;
                if (i + L - 1 <= n){
                    long long vl = s[i + L - 1] - s[i - 1];
                    while (hd <= tl && v[tl] < vl)--tl;
                    id[++tl] = i; v[tl] = vl;
                }
                assert(hd <= tl);
                rs ^= 1ll * i * v[hd];
            }
            cout << rs << "\n";
        }(L[i]);
        exit(0);
    }
}
namespace S3 { // sam 5
    long long s[50010];
    constexpr long long inf = 1e18;
    long long rs[33][50010];
    inline void tmx(long long &x, long long y){
        if (x < y)x = y;
    }
    long long res[513][50010];
    void sol3(){
        for (int i = 1; i <= n; ++i)s[i] = s[i - 1] + a[i];
        for (int i = 1; i <= 32; ++i)fill_n(rs[i] + 1, n, -inf);
        for (int l = 1; l <= n; ++l){
            for (int r = l; r <= n && r <= l + 31; ++r){
                long long sm = s[r] - s[l - 1];
                for (int i = l; i <= r; ++i)tmx(rs[r - l + 1][i], sm);
            }
        }
        for (int i = 1; i <= n; ++i){
            static long long v[33];
            for (int j = 1; j <= 32; ++j)v[j] = rs[j][i];
            static long long mx[33][33];
            for (int x = 1; x <= 32; ++x){
                mx[x][x] = v[x];
                for (int y = x + 1; y <= 32; ++y)
                    mx[x][y] = max(mx[x][y - 1], v[y]);
            }
            for (int t = 1; t <= q; ++t)
                res[t][i] = mx[L[t]][R[t]];
        }
        for (int i = 1; i <= q; ++i){
            unsigned long long rs = 0;
            for (int j = 1; j <= n; ++j)
                rs ^= 1ll * j * res[i][j];
            cout << rs << "\n";
        }
        exit(0);
    }
}
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; ++i)cin >> a[i];
    cin >> q;
    for (int i = 1; i <= q; ++i)cin >> L[i] >> R[i];
    if (n <= 3000 && q <= 50)S1::sol1(); //15pts
    if ([&](){
        for (int i = 1; i <= q; ++i)if (L[i] != R[i])return 0;
        return 1;
    }())S2::sol2(); // 10pts
    if (*max_element(R + 1, R + q + 1) <= 32)S3::sol3();// 15ps
    return 0;
}

/*
g++ query.cpp -o query -O2 -std=c++14 -static -pedantic -Wall
time ./query <query1.in >.out
diff .out query1.ans -w
time ./query <query2.in >.out
diff .out query2.ans -w
time ./query <query3.in >.out
diff .out query3.ans -w
time ./query <query4.in >.out
diff .out query4.ans -w
time ./query <query5.in >.out
diff .out query5.ans -w
time ./query <query6.in >.out
diff .out query6.ans -w
time ./query <query7.in >.out
diff .out query7.ans -w
time ./query <query8.in >.out
diff .out query8.ans -w
*/
