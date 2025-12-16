/*

考虑什么时候小 R 的策略买不到最大
即两个 1 把一个 2 卡掉的时候
我们可以枚举这个卡掉的位置，然后再计数
首先有 n*(2^n) 暴力，枚举每个数的价格，然后按题意模拟，最终在边界处判一下
怎么判？如果最后两个选的都是 1 ，看看总和是不是比 2 小

写份暴力验证一下
9:37 验证成功
不过漏掉了一个 case ，即最后选了一个 1 ，并且还有 1 块钱

尝试对这两个东西分别计数，先写个 n^2 

先对后面那种情况计数，枚举最后选的是哪个 1 ，其它的 1 必须价格比它高，不然剩下的一块钱会选它们
价格比他小的必须选 2 ，价格在 [a_i+1， 2*a_i - 1] 之间的，必须至少有一个是 2
剩下的限制就是剩下一块钱
所有没被选的 2 必须在 [a_i+1， 2*a_i - 1] 之间，否则就会选它们。并且满足上述条件下， <= 2*a_i-1 的 2 一定不会被选
而 >= 2*a_i 的数字一定会被选
也就是说， > 2*a_i - 1 的 b 的总和，加上 [a_i+1， 2*a_i - 1] 中 1 的总和，等于 m-2

设 [a_i+1， 2*a_i - 1] 中有 num 个数，枚举其中 1 的总和 c1 \in [0,num-1]
于是 >= 2*a_i 中有 ls 个数，有 m-2-ls-c1 = c2 个 2 （注意 0<=c2<=ls） 
方案数即为 C(num, c1) * C(ls, c2) 

少了一种可能，就是 1 的总数很少，把 [a_i+1， 2*a_i - 1] 中的 2 选进去了
也就是说，[a_i+1， 2*a_i - 1]的 2 未必就不会被选，只要 2+ls+后面的2 < m，中间的 2 也会被选

或者说，m-2-ls-中间1的数量要是偶数并且 < 要求的区间中 2 的数量*2



考虑 f_k 表示 [k,2*a_i-1] 中至少有一个 2 的贡献和
由 k 转移向 k-1 ，也就是多出了可以让 k-1 为 2，后面的都为 1 ，直接枚举是 n^2
是形如 \sum C(n1, m1)*C(n2,m2) 的东西啊，范德蒙卷积这不是？做完了啊

i+1~d[k-1] 中选的 1 的数量，+ ls 中 2 的数量，=m-2-ls。让这里的 1 2 本质相同不就好了！


要用到组合数！注意本题空间限制！！

*/

#include<bits/stdc++.h>
using namespace std; 

namespace Main{

#define int long long 
#define ld long double
#define all(x) begin(x), end(x) 
#define rep(i, l, r) for(int i(l), END##i(r); i <= END##i; ++ i) 
#define per(i, r, l) for(int i(r), END##i(l); i >= END##i; -- i) 

const int mod = 998244353; 

template<class T>
inline void cmin(T& x, const T& y) { x = min(x, y); } 
template<class T>
inline void cmax(T& x, const T& y) { x = max(x, y); } 

const int N = 5e3 + 10; 

int pw2[N]; 
signed Binom[N][N]; 
void math_prew(int n) {
    pw2[0] = 1; 
    rep(i, 1, n) 
        pw2[i] = pw2[i - 1] * 2 % mod; 
    rep(i, 0, n) {
        Binom[i][0] = 1; 
        rep(j, 1, i) 
            Binom[i][j] = (Binom[i - 1][j - 1] + Binom[i - 1][j]) % mod; 
    }
}
inline int C(int n, int m) {
    if (m < 0 || n < m) return 0; 
    return Binom[n][m]; 
}

int n, m;
int a[N];  
int ans; 


int f[N]; // k 到 p 之间至少有一个 2， [i+1, n] 选择的方案数
void solve(int i) {
    // printf ("solve(%lld) : \n", i); 
    int lstans = ans; 
    int p = 0; 
    while (p < n && a[p + 1] < 2 * a[i]) ++ p; // [p+1,n] 一定会被选
    // printf ("p = %lld\n", p); 
    int ls = n - p; // 一定会被选的数量
    f[p + 1] = 0; 
    per(k, p, i + 1) {
        f[k] = f[k + 1]; // f[k]=f[k+1] + k 是被用到的 2
        int al = (k - 1) - i + ls + (p - k), req = m - 2 - ls - (p - k); 
        // for (int t = req; (req - t) / 2 <= p - k; t -= 2) 
        //     f[k] += C(al, t) * C(p - k, (req - t) / 2); 
        (f[k] += C(al, req)) %= mod;
        // printf ("f[%lld] = %lld\n", k, f[k]); 
        // printf ("al = %lld, req = %lld\n", al, req); 
    } 
    int k = i; 
    rep(j, 0, i - 1) {
        while (k <= p && a[k] <= a[i] + a[j]) 
            ++ k; 
        // printf ("v = %lld : %lld\n", j, f[k] * pw2[j] % mod); 
        (ans += f[k] * pw2[max(0ll, j - 1)]) %= mod; 
    } 
    // printf ("%lld\n", ans - lstans); 
}

void ERoRain() {
    scanf ("%lld%lld", &n, &m);  
    rep(i, 1, n) 
        scanf ("%lld", a + i); 
    sort(a + 1, a + n + 1); 
    ans = 0; 
    rep(i, 1, n) solve(i); 

    int pw = 1; 
    rep(i, 1, n) 
        pw = pw * 2 % mod; 
    ans = (pw + mod - ans) % mod; 

    printf ("%lld\n", ans); 
}

signed main() {
    ld start_time = clock(); 
    math_prew(5000); 
    int T; scanf ("%*d%lld", &T); 
    while (T --) ERoRain(); 
    fprintf (stderr, "Time : %Lfs\n", (clock() - start_time) / CLOCKS_PER_SEC); 
    return 0; 
}

} signed main() {
    freopen("sale.in", "r", stdin); 
    freopen("sale.out", "w", stdout); 

    Main::main(); 
    return 0; 
}