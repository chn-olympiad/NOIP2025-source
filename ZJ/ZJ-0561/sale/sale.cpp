#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MAXN = 15 + 5;
const int MOD = 998244353;
const int INF = 0x3f3f3f3f;

struct Candy
{
    double ori, rt, ww;
} r[MAXN];

inline bool Compare(Candy x, Candy y)
{
    if (x.rt != y.rt) return x.rt > y.rt;
    return x.ori > y.ori;
}

int C, T;
int n, m;
double a[MAXN];
int mx, res, ret_;
double NOTHING[MAXN];

void Check(int depp, double w[], int leff, int rett)
{
    //cout << "void Check: depp = " << depp << ", leff = " << leff << ", rett = " << rett << '\n';
    if (depp == n)
    {
        if (leff >= 0) ret_ = max(rett, ret_);
        return ;
    }
    if (leff >= w[depp + 1]) Check(depp + 1, w, leff - w[depp + 1], rett + a[depp + 1]);
    Check(depp + 1, w, leff, rett);
}

void Solve(int dep, double w[])
{
    if (dep == n)
    {
        int ret = 0;
        for (int i = 1; i <= n; i++)
        {
            r[i].ori = a[i];
            r[i].rt = a[i] / w[i];
            r[i].ww = w[i];
        }
        sort(r + 1, r + n + 1, Compare);
        int lef = m;
        for (int i = 1; i <= n; i++)
        {
            if (lef >= r[i].ww)
            {
                lef -= r[i].ww;
                ret += r[i].ori;
            }
        }
        ret_ = -1;
        Check(0, w, m, 0);
        //cout << "ret = " << ret << ", ret_ = " << ret_ << '\n' << '\n';
        if (ret == ret_) res = (res + 1) % MOD;
        return ;
    }
    double trans[MAXN];
    for (int i = 1; i <= dep; i++)
    {
        trans[i] = w[i];
    }
    trans[dep + 1] = 1;
    Solve(dep + 1, trans);
    trans[dep + 1] = 2;
    Solve(dep + 1, trans);
}

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> C >> T;
    while (T--)
    {
        mx = -INF, res = 0;
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        Solve(0, NOTHING);
        cout << res << '\n';
    }

    return 0;
}
