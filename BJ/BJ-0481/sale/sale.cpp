#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 15;
struct Node
{
    int a, w, id;
    double val;
};
bool cmp(Node p, Node q)
{
    if(p.val != q.val)
        return p.val > q.val;
    return p.a > q.a;
}
bool cmp2(Node p, Node q)
{
    return p.id < q.id;
}
Node t[N];
double val[N];
int f[N][N * 2];
void Init()
{
    memset(t, 0, sizeof(t));
    memset(val, 0, sizeof(val));
    memset(f, 0, sizeof(f));
}
signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int C, T;
    cin >> C >> T;
    while(T--)
    {
        Init();
        int n, m;
        cin >> n >> m;
        for(int i = 1;i <= n;i++)
            cin >> t[i].a;
        int cnt = 0;
        for(int mask = 0;mask < (1 << n);mask++)
        {
            for(int i = 1;i <= n;i++)
                t[i].w = (mask & (1 << (i - 1))) != 0 ? 2 : 1, t[i].id = i;
            for(int i = 1;i <= n;i++)
                t[i].val = t[i].a * 1.0 / t[i].w;
            //cout << '\n';
            sort(t + 1, t + n + 1, cmp);
            int tmp = m, ans1 = 0, ans2 = 0;
            for(int i = 1;i <= n;i++)
            {
                if(tmp >= t[i].w)
                    tmp -= t[i].w, ans1 += t[i].a;
                //cout << "w: "<< t[i].w << "  a: " << t[i].a << '\n';
            }
            sort(t + 1, t + n + 1, cmp2);
            int V = 0;
            for(int i = 1;i <= n;i++)
            {
                V += t[i].w;
                for(int j = 0;j <= min(m, V);j++)
                {
                    
                    if(j >= t[i].w)
                        f[i][j] = max(f[i - 1][j - t[i].w] + t[i].a, f[i - 1][j]);
                    else
                        f[i][j] = f[i - 1][j];
                    //cout << "i: " << i << "  j : " << j << "  f: " << f[i][j] << '\n';
                }
            }
            for(int i = 0;i <= m;i++)
                ans2 = max(ans2, f[n][i]);
            //cout << "ans1: " << ans1 << "  ans2: " << ans2 << '\n';
            if(ans1 == ans2)
                cnt++;
            //cout << "--------------------------------------\n";
        }
        cout << cnt << '\n';
    }
    return 0;
}