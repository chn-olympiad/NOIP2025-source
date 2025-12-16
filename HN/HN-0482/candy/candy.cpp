#include<bits/stdc++.h>
using namespace std;
#define x1 Iloveccf
#define y1 Iloveccf_noi
const int QWQ = 2e5 + 5;
int n, m, x[QWQ], y[QWQ];
int ans, maxx;
struct node
{
    int w, x, y;
}a[QWQ];
bool cmp(node a, node b)
{
    return a.w < b.w;
}
bool cmp2(node a, node b)
{
    return a.x < b.x;
}
signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i ++)
    {
        cin >> x[i] >> y[i];
        a[i].x = x[i];
        a[i].y = y[i];
        a[i].w = x[i] + y[i];
    }
    sort(a + 1, a + n + 1, cmp);
    int cnt = a[1].w;
    int nowa = m / cnt;
    ans = nowa * 2;
    int shen = m % cnt;
    sort(a + 2, a + n + 1, cmp2);
    for(int i = 2; i <= n; i ++)
    {
        int x = a[i].x, y = a[i].y;
        maxx = max(maxx, ans);
        if(x <= shen)
        {
            shen -= x;
            ans ++;
            if(y < a[i + 1].x && i != n && y <= shen)
            {
                shen -= y;
                ans ++;
            }
        }
        else if(x > shen)
        {
            ans -= 2;
            shen += cnt;
            shen -= x;
            ans ++;
        }
    }
    maxx = max(maxx, ans);
    cout << maxx << endl;
}