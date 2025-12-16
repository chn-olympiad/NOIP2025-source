/*

由于 m 比较大，先化小一点。

考虑买两颗的话，一定是优先买总和小的

然后每个糖果仍然有可能买一颗，总和小的还可能买很多颗

于是考虑从低到高贪心去买

注意每个状态都更新一下答案，因为 mnsum 也可以拆

*/

#include<bits/stdc++.h>
using namespace std; 

namespace Main{

#define int long long 
#define ld long double
#define all(x) begin(x), end(x) 
#define rep(i, l, r) for(int i(l), END##i(r); i <= END##i; ++ i) 
#define per(i, r, l) for(int i(r), END##i(l); i >= END##i; -- i) 

const int inf = 0x3f3f3f3f3f3f3f3f; 

template<class T>
inline void cmin(T& x, const T& y) { x = min(x, y); } 
template<class T>
inline void cmax(T& x, const T& y) { x = max(x, y); } 

const int N = 1e5 + 10; 

int n, m; 
int ans; 
int a[N], b[N]; 
int mnsum, mnp;  
vector<int>cand; 

void ERoRain() {
    scanf ("%lld%lld", &n, &m); 
    mnsum = inf; 
    rep(i, 1, n) {
        scanf ("%lld%lld", a + i, b + i); 
        if (a[i] + b[i] < mnsum) 
            mnsum = a[i] + b[i], 
            mnp = i; 
    }
    // printf ("? %lld %lld\n", mnp, mnsum); 
    rep(i, 1, n) if (i ^ mnp) 
        cand.emplace_back(a[i]); 
    {
        int c = m / mnsum; 
        cmax(ans, 2 * c); 
        if (m - c * mnsum >= a[mnp]) 
            cmax(ans, 2 * c + 1); 
    } 
    sort(all(cand)); 
    rep(i, 0, (int)(cand.size()) - 1) {
        // printf ("# %lld\n", cand[i]); 
        m -= cand[i]; 
        if (m < 0) break; 
        {
            int c = m / mnsum; 
            cmax(ans, 2 * c + (i + 1)); 
            if (m - c * mnsum >= a[mnp]) 
                cmax(ans, 2 * c + 1 + (i + 1)); 
        } 
    } 
    printf ("%lld\n", ans); 
}

signed main() {
    ld start_time = clock(); 
    int T = 1; 
    while (T --) ERoRain(); 
    fprintf (stderr, "Time : %Lfs\n", (clock() - start_time) / CLOCKS_PER_SEC); 
    return 0; 
}

} signed main() {
    freopen("candy.in", "r", stdin); 
    freopen("candy.out", "w", stdout); 

    Main::main(); 
    return 0; 
}