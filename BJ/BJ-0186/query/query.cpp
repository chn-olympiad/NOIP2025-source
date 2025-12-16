#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL MAXN = 50005;
const LL INF = 1e18 + 5;
LL n, A[MAXN], Sum[MAXN], Q, ST[MAXN][23], lg[MAXN];
unsigned long long tmp = 0;
LL GetMax(LL L, LL R)
{
    if(L > R) return -INF;
    LL g = lg[R - L + 1]; // cout << g << '\n';
    return max(ST[L][g], ST[R - (1ll << g) + 1][g]);
}
int main()
{
    freopen("query.in", "r", stdin); freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    for(LL i = 2; i < MAXN; i ++) lg[i] = lg[i >> 1] + 1;
    cin >> n; for(LL i = 1; i <= n; i ++) { cin >> A[i]; Sum[i] = Sum[i - 1] + A[i]; ST[i][0] = Sum[i]; }
    for(LL j = 1; j <= 22; j ++)
        for(LL i = 1; i + (1ll << j) - 1 <= n; i ++)
            ST[i][j] = max(ST[i][j - 1], ST[i + (1ll << (j - 1))][j - 1]);
    cin >> Q;
    while(Q --)
    {
        LL l, r; unsigned long long ans = 0; cin >> l >> r;
        for(LL i = 1; i <= n; i ++)
        {
            LL res = -INF;
            for(LL L = 1; L <= i; L ++)
                res = max(GetMax(max(i, L + l - 1), min(n, L + r - 1)) - Sum[L - 1], res);
            tmp = i * res; ans ^= tmp;
        }
        cout << ans << '\n';
    }
    return 0;
}
