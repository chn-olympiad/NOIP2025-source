/*T1 candy
 n 种糖果,每种糖果 无限颗。
 对于第 i (1 ≤ i ≤ n) 种糖果,购买第一颗的价格为 x i 元,第二颗为 y i 元,第三颗又变回 x i 元,第四颗则为 y i 元,以此类推。
 m 元钱买糖果 不关心糖果的种类,只想得到数量尽可能多的糖
m 元钱能购买的糖果数量的最大值。
*/
#include<bits/stdc++.h>
using namespace std;
#define _for(i, a, b) for(int i = (a); i <= (b); ++i)
#define _rfo(i, a, b) for(int i = (a); i >= (b); --i)
#define FOR(i, a, b) for(int i = (a); i < (b); ++i)
#define RFO(i, a, b) for(int i = (a); i > (b); --i)
using LL = long long;
using VI = vector<int>;
const int NN = 1E5 + 5;
using L2 = array<LL, 2>;
L2 X[NN], A[NN];
bool cmp(L2 &a, L2 &b){return a[0] + a[1] == b[0] + b[1] ? a[0] > b[0] : a[0] + a[1] < b[0]
+ b[1];}

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    LL n, m;
    LL ans = 0;
    scanf("%lld%lld", &n, &m);
    _for(i, 1, n) scanf("%lld%lld", &X[i][0], &X[i][1]), A[i] = X[i];
    sort(A + 1, A + 1 + n), sort(X + 1, X + 1 + n, cmp);
    L2 u = X[1];
    int i;
    for(i = 1; i <= n; ++i){
        if(m >= A[i][0] && A[i][0] <= u[0] && A[i][0] <= u[1]) ++ans, m -= A[i][0];
        else{--i;break;}
    }
    if(u[0] < u[1]) swap(u[0], u[1]);
    for(i; i < n; i += 2){
        if(A[i][0] + A[i + 1][0] < u[0] + u[1] && m >= A[i][0] + A[i + 1][0]) ans += 2, m -= A[i][0] + A[i + 1][0];
        else break;
    }
    ans += 2ll * (m / (u[0] + u[1])), m %= u[0] + u[1];
    if(m >= A[i][0]) ++ans;
    cout << ans;
    return 0;
}
