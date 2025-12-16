/*
 n 颗糖果,其中第 i (1 ≤ i ≤ n)颗糖果的原价为 a i 元。
 每颗糖果的清仓价格分别定为 1 元或 2 元。
 设第 i (1 ≤ i ≤ n) 颗糖果的清仓价格为w i ∈ {1, 2} 元,
 则它的 性 价 比被ai/wi
m 元钱买糖果。
小 R 希望原价总和最大,
于是他采用了以下购买策略:将所有糖果按照 性 价 比 降序
具体地,若第 i (1 ≤ i ≤ n) 颗糖果时剩余的钱至少为 w i 元,则他会购买这颗糖果,
否则他会跳过这颗糖果,继续考虑下一颗。特别地,若存在两颗糖果
的性价比相同,则小 R 会先考虑 原 价 较 高的糖果;
若存在两颗糖果的性价比与原价均相同,则小 R 会先考虑编号较小的糖果。


例如,若小 X 的糖果商店剩余 3 颗糖果,原价分别为 a 1 = 1,a 2 = 3,a 3 = 5,而
清仓价格分别为 w 1 = w 2 = 1,w 3 = 2,则性价比分别为 1, 3, 5/2 。因此小 R 会先考虑第
2 颗糖果,然后考虑第 3 颗糖果,最后考虑第 1 颗糖果。


小 R 想知道,在小 X 的所有 2^n 种定价方案中,有多少种定价方案使得他按照上述
购买策略能购买到的糖果的
R 求出满足要求的定价方案 原 价 总 和 最 大
对 998, 244, 353 取模后的结果。
*/

#include<bits/stdc++.h>
using namespace std;
#define _for(i, a, b) for(int i = (a); i <= (b); ++i)
#define _rfo(i, a, b) for(int i = (a); i >= (b); --i)
#define FOR(i, a, b) for(int i = (a); i < (b); ++i)
#define RFO(i, a, b) for(int i = (a); i > (b); --i)
using LL = long long;
using VI = vector<LL>;
bool cmp(int a, int b){return a > b;}
const LL P = 998244353;
int c, t;
LL Qp(LL n, LL k){
    LL res = 1;
    for(; k; (n *= n) %= P, k >>= 1) if(k & 1) (res *= n) %= P;
    return res;
}
VI A, W;
bool cmp1(LL &a, LL &b){return A[a] * W[b] == A[b] * W[a] ? A[a] > A[b] : A[a] * W[b] > A[b] * W[a];}
void Out(int a){
    _for(i, 0, 4) cout << (bool)(a & (1 << i));
    cout << " ";
}
void solve(){
    int n, m, m1;
    scanf("%d%d", &n, &m), A.resize(n), m1 = m;
    for(LL &a : A) scanf("%lld", &a);
    if(c == 18 || (10 <= c && c <= 12) || (19 <= c && c <= 20)) return cout << Qp(2, n) << "\n", void();//24pts
    if(c <= 5){
        VI P(n);
        W.resize(n), iota(begin(P), end(P), 0);
        int ans = 0;
        _for(st, 0, (1 << n) - 1){
            m = m1;
            FOR(i, 0, n)
                if(st & (1 << i)) W[i] = 2;
                else W[i] = 1;
            sort(begin(P), end(P), cmp1);
            int t;
            for(t = 0; t < n; ++t){
                if(m > 2){
                    m -= W[P[t]];
                }else{break;}
            }
            if(t == n || m != 2 || t == n - 1 || W[P[t]] == 2 || W[P[t + 1]] == 1){
                ++ans;
                continue;
            }
            assert(!(t == n || m != 2 || t == n - 1 || W[P[t]] == 2 || W[P[t + 1]] == 1));
            if(t == n - 2 || W[P[t + 2]] == 2){
                if(A[P[t]] >= A[P[t + 1]]) ++ans;
            }else{
                ans += (A[P[t]] + A[P[t + 2]] >= A[P[t + 1]]);
            }
            //cout << ans << "\n";
        }
        cout << ans << "\n";
    }
    // if()
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t--) solve();
    return 0;
}
