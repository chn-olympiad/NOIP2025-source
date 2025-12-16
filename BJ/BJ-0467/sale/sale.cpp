#include<cmath>
#include<cstdio>
#include<iostream>
#include<algorithm>
#define int long long
using namespace std;

const int M = 1e3 + 10;
const int N = 5e3 + 10;
const int MOD = 998244353;

int a[N];
struct node
{
    int x;
    int y;
    int id;
};
node t[N];
node p[N];
int f[M][M];

void work(int n)
{
    for(int i = 1; i <= n; i++)
        f[i][0] = f[i][i] = 1;
    for(int i = 2; i <= n; i++)
    {
        for(int j = 1; j < i; j++)
            f[i][j] = (f[i - 1][j - 1] + f[i - 1][j]) % MOD;
    }
}

int n,m;

bool cmp(int p,int q)
{
    return p > q;
}

bool cmp2(node p,node q)
{
    if(p.x * q.y != q.x * p.y) return p.x * q.y > q.x * p.y;
    if(p.x != q.x) return p.x > q.x;
    return p.id < q.id;
}

int check1()
{
    for(int i = 0; i <= n; i++)
    {
        for(int j = 0; j <= m; j++)
            f[i][j] = 0;
    }
    for(int i = 1; i <= n; i++)
    {
        for(int j = 0; j <= m; j++)
            f[i][j] = max(f[i][j],f[i - 1][j]);
        for(int j = t[i].y; j <= m; j++)
            f[i][j] = max(f[i][j],f[i - 1][j - t[i].y] + t[i].x);
    }
    int mx = 0;
    for(int j = 0; j <= m; j++)
        mx = max(mx,f[n][j]);
    return mx;
}

int check2()
{
    int ans = 0;
    int k = m;
    for(int i = 1; i <= n; i++)
    {
        if(k >= p[i].y)
        {
            k -= p[i].y;
            ans += p[i].x;
        }
    }
    return ans;
}

int ans;
void dfs(int x)
{
    if(x > n)
    {
        int w = check1();
        for(int i = 1; i <= n; i++)
            p[i] = t[i];
        sort(p + 1,p + 1 + n,cmp2);
        int w2 = check2();
        if(w == w2) ans++;
        return ;
    }
    t[x].y = 1;
    dfs(x + 1);
    t[x].y = 2;
    dfs(x + 1);
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,T;
    cin >> c >> T;
    work(1000);
    while(T--)
    {
        cin >> n >> m;
        bool flag = true;
        for(int i = 1; i <= n; i++)
        {
            cin >> a[i];
            if(a[i] != a[1]) flag = false;
        }
        if(flag)
        {
            int ans = 1;
            for(int i = 1; i <= n; i++)
                ans = (ans * 2ll) % MOD;
            cout << ans << "\n";
            continue;
        }
        if(m == 2)
        {
            sort(a + 1,a + 1 + n,cmp);
            int cnt = 1;
            int k = 0;
            for(int i = 2; i <= n + 1; i++)
            {
                if(a[i] != a[i - 1])
                {
                    t[++k] = {a[i - 1],cnt};
                    cnt = 1;
                }
                else cnt++;
            }
            int ans = 0;
            if(t[1].x >= t[2].x * 2)
            {
                ans = 1;
                for(int i = 1; i <= n; i++)
                    ans = (ans * 2ll) % MOD;
            }
            else
            {
                ans = 1;
                for(int i = 1; i <= t[1].y; i++)
                    ans = (ans * 2ll) % MOD;
                ans = ((ans - 1) % MOD + MOD) % MOD;
                for(int i = t[1].y + 1; i <= n; i++)
                    ans = (ans * 2ll) % MOD;
                ans = (ans + 1ll) % MOD;
                int t1 = 0;
                int cnt = 0;
                int cnt2 = 0;
                int cnt3 = 0;
                for(int i = 1; i <= n; i++)
                {
                    if(t[1].x > a[i] && a[i] > (t[1].x + 1) / 2) cnt++;
                    if(t[1].x > a[i] && a[i] >= (t[1].x + 1) / 2) cnt2++;
                    if(a[i] < (t[1].x + 1) / 2) cnt3++;
                }
                t1 = 1;
                for(int i = 1; i <= cnt2; i++)
                    t1 = (t1 * 2ll) % MOD;
                t1 = ((t1 - cnt2 - 1) % MOD + MOD) % MOD;
                for(int i = 1; i <= cnt3; i++)
                    t1 = (t1 * 2ll) % MOD;
                ans = (ans + t1) % MOD;
                int t2 = 1;
                for(int i = 1; i <= cnt2 + cnt3 - cnt; i++)
                    t2 = (t2 * 2ll) % MOD;
                ans = (ans + t2) % MOD;

            }
            cout << ans << "\n";
            continue;
        }
        ans = 0;
        for(int i = 1; i <= n; i++)
            t[i] = {a[i],0,i};
        dfs(1);
        cout << ans << "\n";
    }
    return 0;
}
