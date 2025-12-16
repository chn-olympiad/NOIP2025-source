#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL MAXN = 1005;
const LL MOD = 998244353;
LL c, T, n, m, f[MAXN][MAXN];
struct Node
{
    LL num, w, id;
} A[MAXN], B[MAXN];
bool Cmp(Node x, Node y)
{
    if(x.num * y.w != y.num * x.w) return x.num * y.w > y.num * x.w;
    else if(x.num != y.num) return x.num > y.num;
    else return x.id < y.id;
}
int main()
{
    freopen("sale.in", "r", stdin); freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    cin >> c >> T;
    while(T --)
    {
        cin >> n >> m; for(LL i = 1; i <= n; i ++) { cin >> A[i].num; A[i].id = i; B[i] = A[i]; }
        if(m >= 2 * n - 1 || n > 15)
        {
            cout << pw[n] << '\n';
            continue;
        }
        LL ans = 0;
        for(LL i = 0; i < (1 << n); i ++)
        {
            for(LL j = 1; j <= n; j ++) A[j] = B[j];
            for(LL j = 0; j < n; j ++)
                if(i & (1 << j)) A[j + 1].w = 2;
                else A[j + 1].w = 1;
            sort(A + 1, A + n + 1, Cmp);
            LL ans1 = 0, ans2 = 0, las = m;
            for(LL j = 1; j <= n; j ++)
                if(las >= A[j].w) { las -= A[j].w; ans1 += A[j].num; }
            for(LL j = 0; j <= m; j ++) f[0][j] = 0;
            for(LL j = 1; j <= n; j ++)
                for(LL k = 0; k <= m; k ++)
                {
                    f[j][k] = f[j - 1][k];
                    if(k >= A[j].w) f[j][k] = max(f[j][k], f[j - 1][k - A[j].w] + A[j].num);
                }
            for(LL i = 0; i <= m; i ++) ans2 = max(ans2, f[n][i]);
            ans += (ans1 == ans2);
        }
        cout << ans << '\n';
    }
    return 0;
}
