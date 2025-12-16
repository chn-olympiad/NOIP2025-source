#include<bits/stdc++.h>
using namespace std;

const int Maxn = 5e3 + 5;
const int Maxm = 5e4 + 5;
const int INF = 1e9 + 5;

int n,m;
int a[Maxn];
int l[Maxn];
int cnt;
int ans[Maxm];

struct node
{
    int u;
    int v;
} p[Maxn];

bool cmp(node a , node b)
{
    return (a.v > b.v || a.v == b.v && a.u > b.u);
}

void dfs(int pos , int price)
{
    if(pos > n)
    {
        for (int i = 1; i <= n; ++i)
        {
            p[i].u = a[i];
            p[i].v = a[i] * 2 / l[i];
        }
        sort(p + 1 , p + 1 + n , cmp);
        int sum = 0;
        p[0] = { INF , INF * 2 };
        p[n + 1] = { 0 , -1 };
        for (int i = 1; i <= n; ++i)
        {
            int u = p[i].u * 2 / p[i].v;
            int w;
            if(sum + u <= m) sum += u;
            else if(m - sum == 1)
            {
                for (int j = i - 1; j >= 0; --j)
                {
                    int v = p[j].u * 2 / p[j].v;
                    if(v == 1)
                    {
                        w = p[j].u;
                        break;
                    }
                }
                for (int j = i + 1; j <= n + 1; ++j)
                {
                    int v = p[j].u * 2 / p[j].v;
                    if(v == 1 || j == n + 1)
                    {
                        if(w + p[j].u < p[i].u) return;
                        break;
                    }
                }
            }
        }
        cnt++;
        return;
    }
    l[pos] = price;
    dfs(pos + 1 , 1);
    dfs(pos + 1 , 2);
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin >> c >> t;
    for (int i = 1; i <= t; ++i)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; ++i)
            cin >> a[i];
        dfs(0,0);
        ans[i] = cnt / 2;
        cnt = 0;
    }
    for (int i = 1; i <= t; ++i)
        cout << ans[i] <<endl;
    return 0;
}
