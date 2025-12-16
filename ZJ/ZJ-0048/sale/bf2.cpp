#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
const int N = 5010, mod = 998244353;
int a[N], v[N], b[N];
LL g1[N], g2[N];
int n, m;
int pw[N];
int ans;

void init()
{
    pw[0] = 1;
    for(int i = 1; i <= N - 5; i ++)
    {
        pw[i] = (pw[i - 1] << 1) % mod;
    }
}

bool cmp(int x, int y)
{
    if(a[x] * v[y] != a[y] * v[x]) return a[x] * v[y] > a[y] * v[x];
    if(a[x] != a[y]) return a[x] > a[y];
    return x < y;
}

void work()
{
    for(int i = 1; i <= n; i ++) b[i] = i;
    
    sort(b + 1, b + 1 + n, cmp);
    // for(int i = 1; i <= n; i ++) cerr << b[i] << " \n"[i == n];
    LL res1 = 0, res2 = 0;
    int x = m;
    // cerr << x << endl;
    for(int i = 1; i <= n; i ++)
        if(x >= v[b[i]]) x -= v[b[i]], res1 += a[b[i]];
    // cerr << res1 << "--\n";
    int cnt1 = 0, cnt2 = 0;
    for(int i = 1; i <= n; i ++)
    {
        if(v[i] == 2) g2[++cnt2]= a[i];
        else g1[++ cnt1] = a[i];
    }
    LL rr = 0;
    int pt1, pt2;
    x = m;
    for(pt1 = 1; pt1 <= cnt1; pt1 ++)
        if(x >= 1) rr += g1[pt1], x --;
        else break;
    for(pt2 = 1; pt2 <= cnt2; pt2 ++)
        if(x >= 2) rr += g2[pt2], x -= 2;
        else break;
    res2 = max(res2, rr);
    rr -= g2[pt2], rr += g1[pt1 + 1] + g1[pt1 + 2], pt2 --, pt1 += 2;
    while(pt1 <= cnt1 && pt2 >= 0)
    {
        res2 = max(res2, rr);
        rr -= g2[pt2], rr += g1[pt1 + 1] + g1[pt1 + 2], pt2 --, pt1 += 2;
    }
    rr = 0;
    x = m;
    for(pt2 = 1; pt2 <= cnt2; pt2 ++)
        if(x >= 2) rr += g2[pt2], x -= 2;
        else break;
    for(pt1 = 1; pt1 <= cnt1; pt1 ++)
        if(x >= 1) rr += g1[pt1], x --;
        else break;
    res2 = max(res2, rr);
    rr -= g2[pt2], rr += g1[pt1 + 1] + g1[pt1 + 2], pt2 --, pt1 += 2;
    while(pt1 <= cnt1 && pt2 >= 0)
    {
        res2 = max(res2, rr);
        rr -= g2[pt2], rr += g1[pt1 + 1] + g1[pt1 + 2], pt2 --, pt1 += 2;
    }
    // cerr << res2 << endl;
    if(res1 == res2)
    {
        ans ++;
        // for(int i = 1; i <= n; i ++) cerr << v[i] << endl;
    }
}

void dfs(int step)
{
    if(step > n)
    {
        work();
        return;
    }
    v[step] = 1;
    dfs(step + 1);
    v[step] = 2;
    dfs(step + 1);
}

int main()
{
    init();
    int c, test;
    cin >> c >> test;
    while(test --)
    {
        scanf("%d%d", &n, &m);
        bool is_A = true;
        for(int i = 1; i <= n; i ++) scanf("%d", &a[i]), is_A &= (a[i] == a[1]);
        sort(a + 1, a + 1 + n, greater<int>());
        if(n <= 18)
        {
            ans = 0;
            dfs(1);
            printf("%d\n", ans);
            continue;
        }
        if(is_A)
        {
            ans = 1;
            for(int i = 1; i <= n; i ++) ans = (ans << 1) % mod;
            printf("%d\n", ans);
        }
        if(m == 2)
        {
            int tt = 1;
            while(tt <= n && a[1] < a[tt] * 2) tt ++;
            tt --;
            ans += pw[n - tt];
            ans += pw[n - 1];

            continue;
        }
    }
    return 0;
}