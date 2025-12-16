#include<bits/stdc++.h>
using namespace std;

typedef unsigned long long uLL;
typedef long long LL;
const int N = 5e4 + 10;
const LL INF = 1e18;
vector<LL> vec[N];
int a[N];
struct Query{
    int l, r, id;
}que[N];
int n, q;
int sum[N];

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for(int i = 1; i <= n; i ++) scanf("%d", &a[i]);
    // for(int i = 1; i <= n; i ++) cerr << a[i] << " \n"[i == n];
    cin >> q;
    int maxr = 0, minl = 1e9;
    for(int i = 1; i <= q; i ++)
    {
        scanf("%d%d", &que[i].l, &que[i].r);
        que[i].id = i;
        maxr = max(que[i].r, maxr);
        minl = min(que[i].l, minl);
    }
    for(int i = 1; i <= n; i ++) vec[i].assign(maxr + 2, -INF);
    for(int j = 1; j <= maxr; j ++)
    {
        for(int i = 1; i + j - 1 <= n; i ++)
        {
            LL sum = 0;
            for(int k = 1; k <= i + j - 1; k ++)
                sum += a[k];
            // cerr << sum << endl;
            for(int k = 1; k <= i + j - 1; k ++)
                vec[k][j] = max(vec[k][j], sum);
        }
    }
    uLL ans = 0;
    for(int i = 1; i <= q; i ++)
    {
        ans = 0;
        for(int j = 1; j <= n; j ++)
        {
            LL res = -INF;
            for(int k = que[i].l; k <= que[i].r; k ++)
                res = max(res, vec[j][k]);
            uLL rr = res;
            // cerr << res << endl;
            ans ^= (uLL)j * rr;
        }
        printf("%llu\n", ans);
    }
    return 0;
}