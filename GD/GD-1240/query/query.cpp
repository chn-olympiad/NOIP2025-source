#include <bits/stdc++.h>
#define int ll
#define fi first
#define endl '\n'
#define se second
#define il inline
#define pb push_back
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int lgn = 22;
const int N = 1e3 + 10;
const int mod = 998244353;
int n, m, a[N], st[N][N][lgn], lg[N];
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            for (int k = 0; k < lgn; k++)
                st[i][j][k] = -INF;
    cin >> n, lg[0] = -1;
    for (int i = 1; i <= n; i++)
        cin >> a[i], lg[i] = lg[i >> 1] + 1;
    for (int k = 1; k <= n; k++)
        for (int i = 1, j = k; j <= n; i++, j++)
        {
            int sum = 0;
            for (int o = i; o <= j; o++)
                sum += a[o];
            for (int o = i; o <= j; o++)
                st[o][k][0] = max(st[o][k][0], sum);
        }
    for (int i = 1; i <= n; i++)
        for (int k = 1; k < lgn; k++)
            for (int j = 1; j + (1 << k) - 1 <= n; j++)
                st[i][j][k] = max(st[i][j][k - 1], st[i][j + (1 << k - 1)][k - 1]);
    cin >> m;
    while (m--)
    {
        int l, r;
        cin >> l >> r;
        unsigned long long res = 0;
        for (int i = 1; i <= n; i++)
        {
            int len = lg[r - l + 1];
            res ^= (unsigned long long)max(st[i][l][len], st[i][r - (1 << len) + 1][len]) * i;
        }
        cout << res << endl;
    }
    return 0;
}