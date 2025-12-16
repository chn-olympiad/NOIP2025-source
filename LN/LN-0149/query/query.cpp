#include <bits/stdc++.h>
using ll = long long;
using LL = __int128;
LL Mod = 1ll << 63;
constexpr int N = 3000 + 5;
ll a[N];
LL tmp[N][N], pre[N];
int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    memset(tmp, -0x3f, sizeof tmp);
    int n, q; std::cin >> n;
    Mod <<= 1;
    for (int i = 1; i <= n; i++){
        std::cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
    }
    for (int i = 1; i <= n; i++)
        for (int j = i; j <= n; j++)
            for (int k = i; k <= j; k++)
                tmp[j - i + 1][k] = std::max(tmp[j - i + 1][k], pre[j] - pre[i - 1]);
    std::cin >> q;
    while (q--)
    {
        int L, R; std::cin >> L >> R;
        LL res = 0;
        for (int i = 1; i <= n; i++){
            LL ans = -0x3f3f3f3f3f3f3f3f;
            for (int j = L; j <= R; j++){
                ans = std::max(ans, tmp[j][i]);
            }
            res = (res ^ ((ans * i) % Mod + Mod) % Mod);
        }
        std::cout << (unsigned long long)(res) << std::endl;
    }
}